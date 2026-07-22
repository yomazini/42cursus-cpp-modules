#include "RPN.hpp"

RPN::RPN()
{
}

RPN::~RPN()
{
}

RPN::RPN(const RPN &src)
{
    if (this == &src)
        return;
    *this = src;
}

RPN &RPN::operator=(const RPN &src)
{
    if (this == &src)
        return *this;
    this->nums = src.getNums();
    return (*this);
}

std::stack<double> RPN::getNums(void) const
{
    return (this->nums);
}

bool isDigit(char c)
{
    return (c >= '0' && c <= '9');
}

bool isOperator(char c)
{
    return (c == '+' || c == '-' || c == '*' || c == '/');
}

void RPN::validateExpr(std::string s)
{
    if (s.size() == 0)
        throw Error();
    std::stringstream ss(s);
    std::string       tok;
    ss >> tok;
    if (ss.fail())
        throw Error();
    while (1)
    {
        if (tok.size() != 1 || (!isDigit(tok[0]) && !isOperator(tok[0])))
            throw Error();
        tok.clear();
        ss >> tok;
        if (ss.fail())
            break;
    }
}

double compute(double a, double b, char op)
{
    switch (op)
    {
        case '*':
            return (a * b);
        case '+':
            return (a + b);
        case '-':
            return (a - b);
        case '/':
            return (a / b);
        default:
            break;
    }
    return (0);
}

void RPN::evaluate(std::string s)
{
    std::stringstream ss(s);
    std::string       tok;
    while ((ss >> tok) && !ss.fail())
    {
        char c = tok[0];
        if (isOperator(c) && this->nums.size() < 2)
            throw Error();
        else if (isOperator(c))
        {
            double rhs = this->nums.top();
            this->nums.pop();
            double lhs = this->nums.top();
            if (rhs == 0 && c == '/')
                throw DivisionByZero();
            this->nums.pop();
            this->nums.push(compute(lhs, rhs, c));
        }
        else if (isDigit(c))
        {
            double val = (double) (c - '0');
            this->nums.push(val);
        }
    }
    if (this->nums.size() != 1)
        throw Error();
    double result = this->nums.top();
    this->nums.pop();
    std::cout << result << '\n';
}
