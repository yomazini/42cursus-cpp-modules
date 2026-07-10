#ifndef SPAN_HPP
#define SPAN_HPP

#include <algorithm>
#include <exception>
#include <iostream>
#include <vector>

class Span
{
private:
    unsigned int     _maxSize;
    std::vector<int> _numbers;
    Span();

public:
    Span(unsigned int size);
    ~Span();
    Span(const Span &other);
    Span &operator=(const Span &other);

    void         addNumber(const int value);
    void         addNumbers(std::vector<int>::iterator begin,
                            std::vector<int>::iterator end);
    void         addNumbers(std::vector<int>::const_iterator begin,
                            std::vector<int>::const_iterator end);
    unsigned int shortestSpan(void) const;
    unsigned int longestSpan(void) const;

    class CantAddNumber : public std::exception
    {
    public:
        const char *what() const throw()
        {
            return ("Can't Add Number");
        }
    };

    class AtLeastTwo : public std::exception
    {
    public:
        const char *what() const throw()
        {
            return ("the size must be atleast two");
        }
    };
};

#endif
