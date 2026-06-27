#ifndef ROBOTOMYREQUESTFORM_HPP
#define ROBOTOMYREQUESTFORM_HPP

#include <cstdlib>
#include <ctime>
#include <string>

#include "AForm.hpp"

class AForm;

class RobotomyRequestForm : public AForm
{
public:
    RobotomyRequestForm();
    RobotomyRequestForm(const std::string &target);
    RobotomyRequestForm(const RobotomyRequestForm &other);
    RobotomyRequestForm &operator=(const RobotomyRequestForm &other);
    ~RobotomyRequestForm();

    void execute(const Bureaucrat &obj) const;

    class RobotizationFailed : public std::exception
    {
    private:
        const std::string message;

    public:
        RobotizationFailed(const std::string m);
        virtual ~RobotizationFailed() throw();
        virtual const char *what() const throw();
    };
};

#endif
