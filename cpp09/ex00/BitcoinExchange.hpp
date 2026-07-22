#ifndef BITCOINEXCHANGE_HPP
#define BITCOINEXCHANGE_HPP

#include <exception>
#include <fstream>
#include <iostream>
#include <map>
#include <sstream>

class BitcoinExchange
{
private:
    std::map<std::string, double> rates;

public:
    BitcoinExchange();
    ~BitcoinExchange();
    BitcoinExchange(const BitcoinExchange &src);
    BitcoinExchange              &operator=(const BitcoinExchange &src);
    void                          loadDatabase(const std::string file);
    void                          processInput(const std::string file);
    void                          evaluateLine(std::string date, double value);
    std::map<std::string, double> getRates(void) const;

    class CantOpenFile : public std::exception
    {
    public:
        const char *what() const throw()
        {
            return ("Can't Open File");
        }
    };

    class CantReadFile : public std::exception
    {
    public:
        const char *what() const throw()
        {
            return ("Can't Read File");
        }
    };

    class HeaderDontExist : public std::exception
    {
    public:
        const char *what() const throw()
        {
            return ("Header don't exist");
        }
    };

    class EmptyFile : public std::exception
    {
    public:
        const char *what() const throw()
        {
            return ("Empty File");
        }
    };
};

#endif
