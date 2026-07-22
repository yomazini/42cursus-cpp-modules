#include "RPN.hpp"

int main(int ac, char **av)
{
    if (ac != 2)
    {
        std::cerr << "Error" << '\n';
        return (1);
    }
    std::string expr = std::string(av[1]);
    try 
    {
        RPN rpn;
        rpn.validateExpr(expr);
        rpn.evaluate(expr);
    }
    catch (const std::exception &e)
    {
        std::cerr << e.what() << '\n';
    }
}
