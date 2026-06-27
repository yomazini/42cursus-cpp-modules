#include "Bureaucrat.hpp"
#include "Intern.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

int main()
{
    Intern someRandomIntern;

    try
    {
        Bureaucrat Bureaucrat_Boss("Boss", 1);

        AForm *TheForm1 =
            someRandomIntern.makeForm("shrubbery creation", "someone1");
        if (TheForm1)
        {
            Bureaucrat_Boss.signForm(*TheForm1);
            Bureaucrat_Boss.executeForm(*TheForm1);
            delete TheForm1;
        }

        AForm *TheForm2 =
            someRandomIntern.makeForm("robotomy request", "someone2");
        if (TheForm2)
        {
            Bureaucrat_Boss.signForm(*TheForm2);
            Bureaucrat_Boss.executeForm(*TheForm2);
            delete TheForm2;
        }

        AForm *TheForm3 =
            someRandomIntern.makeForm("presidential pardon", "someone3");
        if (TheForm3)
        {
            Bureaucrat_Boss.signForm(*TheForm3);
            Bureaucrat_Boss.executeForm(*TheForm3);
            delete TheForm3;
        }

        AForm *TheForm4 =
            someRandomIntern.makeForm("invalid TheForm", "Nobody");
        if (TheForm4)
            delete TheForm4;
    }
    catch (const Intern::FormNotFoundException &e)
    {
        std::cout << e.what() << std::endl;
    }

    return 0;
}
