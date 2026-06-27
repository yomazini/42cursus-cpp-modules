#include <exception>
#include <iostream>

#include "Bureaucrat.hpp"

int main()
{
    std::cout << "\n------- Creation ----- " << std::endl;

    try
    {
        Bureaucrat s_rank("S-Rank", 2);
        Bureaucrat a_rank("A-Rank", 50);
        Bureaucrat b_rank("B-Rank", 150);

        std::cout << s_rank << std::endl;
        std::cout << a_rank << std::endl;
        std::cout << b_rank << std::endl;
    }

    catch (std::exception &ex)

    {
        std::cout << "exception : " << ex.what() << std::endl;
    }

    std::cout << "\n------- WRong Creation ----- " << std::endl;
    try
    {
        Bureaucrat e("Invalid-Rank", 0);
    }
    catch (std::exception &exp)
    {
        std::cout << "exception : " << exp.what() << std::endl;
    }
    std::cout << "\n------- grade testing Inc/Dec ----- " << std::endl;
    try
    {
        Bureaucrat Dcr_Brc("B1", 2);
        std::cout << Dcr_Brc << std::endl;
        Dcr_Brc.Increment_grade();
        std::cout << "After Increment_grade " << Dcr_Brc << std::endl;

        Dcr_Brc.Increment_grade();
    }
    catch (std::exception &e)
    {
        std::cout << "exception : " << e.what() << std::endl;
    }

    try
    {
        Bureaucrat Inc_Brc("B2", 149);
        std::cout << Inc_Brc << std::endl;
        Inc_Brc.Decrement_grade();
        std::cout << "After Decrement_grade : " << Inc_Brc << std::endl;

        Inc_Brc.Decrement_grade();
    }
    catch (std::exception &e)
    {
        std::cout << "exception : " << e.what() << std::endl;
    }

    return (0);
}
