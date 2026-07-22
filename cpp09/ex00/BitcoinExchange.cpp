#include "BitcoinExchange.hpp"

#include <iomanip>

BitcoinExchange::BitcoinExchange()
{
}

BitcoinExchange::~BitcoinExchange()
{
    this->rates.clear();
}

BitcoinExchange::BitcoinExchange(const BitcoinExchange &src)
{
    if (this == &src)
        return;
    *this = src;
}

std::map<std::string, double> BitcoinExchange::getRates(void) const
{
    return (this->rates);
}

BitcoinExchange &BitcoinExchange::operator=(const BitcoinExchange &src)
{
    if (this == &src)
        return *this;
    this->rates = src.getRates();
    return (*this);
}

void BitcoinExchange::loadDatabase(const std::string file)
{
    std::ifstream infile(file.c_str());
    if (!infile)
        throw CantOpenFile();
    std::string line;
    if (std::getline(infile, line).fail())
    {
        infile.close();
        throw CantReadFile();
    }
    if (line != "date,exchange_rate")
    {
        infile.close();
        throw HeaderDontExist();
    }
    line.clear();
    while (std::getline(infile, line))
    {
        std::stringstream ss(line);
        std::string       date;
        std::getline(ss, date, ',');
        double rate;
        ss >> rate;
        this->rates[date] = rate;
        line.clear();
    }
    infile.close();
}

std::string stripChar(std::string &s, char c)
{
    size_t start = 0;
    size_t end   = s.size() - 1;

    while (start < s.size() && s[start] == c)
        start++;
    if (start == s.size())
        return ("");
    while (end > start && s[end] == c)
        end--;
    return (s.substr(start, end - start + 1));
}

int wordCount(std::string s)
{
    int i         = 0;
    int count     = 0;
    int pipeCount = 0;

    while (s[i])
    {
        while (s[i] && (s[i] == '|' || s[i] == ' '))
        {
            (s[i] == '|') && (pipeCount++);
            i++;
        }
        if (s[i] != '\0')
            count++;
        while (s[i] && s[i] != '|' && s[i] != ' ')
            i++;
    }
    if (pipeCount != 1)
        return (-1);
    return (count);
}

void BitcoinExchange::processInput(const std::string file)
{
    std::ifstream infile(file.c_str());
    if (!infile)
        throw CantOpenFile();
    std::string line;
    if (std::getline(infile, line).fail())
    {
        infile.close();
        throw CantReadFile();
    }
    if (line != "date | value")
    {
        infile.close();
        throw HeaderDontExist();
    }
    line.clear();
    if (infile.eof())
        throw EmptyFile();
    while (std::getline(infile, line))
    {
        if (wordCount(line) != 2)
            std::cerr << "Error: bad input => " << line << '\n';
        else
        {
            std::stringstream ss(line);
            std::string       date;
            std::getline(ss, date, '|');
            date = stripChar(date, ' ');
            double value;
            ss >> value;
            bool        parseFail = ss.fail();
            std::string leftover;
            if (std::getline(ss, leftover) || parseFail)
                std::cerr << "Error: bad input => \"" << line << "\"\n";
            else
                evaluateLine(date, value);
            line.clear();
        }
    }
    infile.close();
}

bool validateFormat(std::string s)
{
    int  i         = 0;
    int  parts     = 0;
    int  dashCount = 0;
    char sep       = '-';

    while (s[i])
    {
        while (s[i] && s[i] == sep)
        {
            i++;
            dashCount++;
        }
        if (s[i] != '\0')
            parts++;
        while (s[i] && s[i] != sep)
        {
            if (!(s[i] >= '0' && s[i] <= '9'))
                return (false);
            i++;
        }
    }
    if (dashCount == 2 && parts == 3)
        return (true);
    return (false);
}

bool isLeap(long year)
{
    if (year % 4 == 0)
    {
        if (year % 100 != 0)
            return (true);
        else
        {
            if (year % 400 == 0)
                return (true);
        }
    }
    return (false);
}

bool checkDateFormat(std::string raw)
{
    std::string yr;
    std::string mo;
    std::string dy;

    std::stringstream t(raw);
    t >> yr >> mo >> dy;
    if (yr.size() != 4 || mo.size() != 2 || dy.size() != 2)
        return (false);
    return (true);
}

void BitcoinExchange::evaluateLine(std::string date, double value)
{
    if (value < 0)
    {
        std::cerr << "Error: not a positive number.\n";
        return;
    }
    if (value > 1000)
    {
        std::cerr << "Error: too large a number.\n";
        return;
    }

    if (!validateFormat(date))
    {
        std::cerr << date << ": date not valid\n";
        return;
    }
    long        dy, mo, yr;
    std::string raw = date;
    for (int i = 0; raw[i]; i++)
        (raw[i] == '-') && (raw[i] = ' ');
    if (!checkDateFormat(raw))
    {
        std::cerr
            << date
            << ": date not valid, must be YYYY-MM-DD, example : 2024-09-04\n";
        return;
    }
    std::stringstream ss(raw);
    ss >> yr >> mo >> dy;
    if (yr < 2009 || (yr == 2009 && mo == 1 && dy < 2) || mo < 1 || mo > 12
        || dy < 1 || dy > 31)
    {
        std::cerr << date << ": date not valid\n";
        return;
    }
    else if ((mo == 4 || mo == 6 || mo == 9 || mo == 11) && dy > 30)
    {
        std::cerr << date << ": date not valid, month " << mo
                  << " have only 30 days\n";
        return;
    }
    else if (!isLeap(yr) && mo == 2 && dy > 28)
    {
        std::cerr << date << ": date not valid," << yr
                  << "is not a leap year\n";
        return;
    }
    else if (isLeap(yr) && mo == 2 && dy > 29)
    {
        std::cerr
            << date
            << ": date not valid, February don't have more than 29 days\n";
        return;
    }
    std::map<std::string, double>::iterator it = this->rates.lower_bound(date);
    if (it != this->rates.end())
    {
        if (date.compare(it->first))
            --it;
        double result = value * it->second;
        std::cout << date << std::fixed  << " => "
                  << value << " = " << result << '\n';
    }
    else
    {
        std::cerr << date << " : is out of range of dates in the database\n";
    }
}
