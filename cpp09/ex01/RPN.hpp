#ifndef RPN_HPP
#define RPN_HPP

#include <exception>
#include <iostream>
#include <sstream>
#include <stack>

class RPN
{
private:
    std::stack<double> nums;

public:
    RPN();
    ~RPN();
    RPN(const RPN &src);
    RPN               &operator=(const RPN &src);
    std::stack<double> getNums(void) const;
    void               validateExpr(std::string s);
    void               evaluate(std::string s);

    class Error : public std::exception
    {
    public:
        const char *what() const throw()
        {
            return ("ERROR");
        }
    };

    class DivisionByZero : public std::exception
    {
    public:
        const char *what() const throw()
        {
            return ("Division By Zero");
        }
    };
};

#endif
