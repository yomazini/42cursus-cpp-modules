#include <exception>

#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
    try
    {
        std::cout << " --- Creating Bureaucrats --- " << std::endl;
        Bureaucrat s_Rank("S-Rank", 2);

        Bureaucrat e_Rank("E-Rank", 148);

        std::cout << s_Rank << std::endl;
        std::cout << e_Rank << std::endl;

        std::cout << " ------ Forms Creation ---- " << std::endl;
        Form elite_form("elite_form", 30, 10);
        Form easy_form("easy_form", 130, 110);

        std::cout << elite_form << std::endl;

        std::cout << easy_form << std::endl;

        std::cout << "\n --- Signing  the Forms --- " << std::endl;

        s_Rank.signForm(elite_form);
        e_Rank.signForm(elite_form);
        e_Rank.signForm(easy_form);

        std::cout << elite_form << std::endl;
    }
    catch (std::exception &exp)
    {
        std::cout << "exception caught : " << exp.what() << std::endl;
    }
    return 0;
}
