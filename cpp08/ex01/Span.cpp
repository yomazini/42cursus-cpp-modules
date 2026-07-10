#include "Span.hpp"

Span::Span()
{
}

Span::Span(unsigned int size)
    : _maxSize(size)
{
}

Span::~Span()
{
}

Span &Span::operator=(const Span &other)
{
    if (this == &other)
        return (*this);
    this->_maxSize = other._maxSize;
    this->_numbers = other._numbers;
    return (*this);
}

Span::Span(const Span &other)
    : _maxSize(other._maxSize)
    , _numbers(other._numbers)
{
}

void Span::addNumber(const int value)
{
    if (this->_numbers.size() == this->_maxSize)
        throw Span::CantAddNumber();
    this->_numbers.push_back(value);
}

void Span::addNumbers(std::vector<int>::iterator begin,
                      std::vector<int>::iterator end)
{
    size_t remaining = this->_maxSize - this->_numbers.size();
    size_t count     = std::distance(begin, end);
    if (count > remaining)
        throw Span::CantAddNumber();
    this->_numbers.insert(this->_numbers.end(), begin, end);
}

void Span::addNumbers(std::vector<int>::const_iterator begin,
                      std::vector<int>::const_iterator end)
{
    size_t remaining = this->_maxSize - this->_numbers.size();
    size_t count     = std::distance(begin, end);
    if (count > remaining)
        throw Span::CantAddNumber();
    this->_numbers.insert(this->_numbers.end(), begin, end);
}

unsigned int Span::shortestSpan(void) const
{
    if (this->_numbers.size() < 2)
        throw Span::AtLeastTwo();
    std::vector<int> sorted = this->_numbers;
    std::sort(sorted.begin(), sorted.end());
    unsigned int minSpan = static_cast<unsigned int>(sorted[1] - sorted[0]);
    for (size_t i = 1; i + 1 < sorted.size(); i++)
    {
        unsigned int gap = static_cast<unsigned int>(sorted[i + 1] - sorted[i]);
        if (gap < minSpan)
            minSpan = gap;
    }
    return (minSpan);
}

unsigned int Span::longestSpan(void) const
{
    if (this->_numbers.size() < 2)
        throw Span::AtLeastTwo();
    int minVal =
        *std::min_element(this->_numbers.begin(), this->_numbers.end());
    int maxVal =
        *std::max_element(this->_numbers.begin(), this->_numbers.end());
    return (static_cast<unsigned int>(maxVal - minVal));
}
