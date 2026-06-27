#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{
    try
    {
        std::cout << "----= CREATE BUREAUCRATS ----=" << std::endl;
        Bureaucrat low_rank("B_1",149);
        Bureaucrat mid_rank("B_2", 50);
        Bureaucrat high_rank("B_3", 1);

        std::cout << low_rank << std::endl;
        std::cout << mid_rank << std::endl;
        std::cout << high_rank << std::endl;

        std::cout << "\n -------- creaing forms --------------" << std::endl;
        ShrubberyCreationForm shrub("shurb");
        RobotomyRequestForm robot("Bender");
        PresidentialPardonForm pardon("Presidentform");

        std::cout << shrub << std::endl;
        std::cout << robot << std::endl;
        std::cout << pardon << std::endl;
        
        std::cout << "\n----= signForm ----=" << std::endl;
        low_rank.signForm(shrub);
        mid_rank.signForm(shrub);
        high_rank.signForm(shrub);
        

        low_rank.signForm(robot);
        mid_rank.signForm(robot);
        high_rank.signForm(robot);

        low_rank.signForm(pardon);
        mid_rank.signForm(pardon);
        high_rank.signForm(pardon);    
             

        std::cout << "\n----= executing forms ----=" << std::endl;
        low_rank.executeForm(shrub);  
        mid_rank.executeForm(shrub);
        high_rank.executeForm(shrub);

        low_rank.executeForm(robot);  
        mid_rank.executeForm(robot);
        high_rank.executeForm(robot);

        low_rank.executeForm(pardon);  
        mid_rank.executeForm(pardon);
        high_rank.executeForm(pardon);

    }
    catch (std::exception &e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    return 0;
}
