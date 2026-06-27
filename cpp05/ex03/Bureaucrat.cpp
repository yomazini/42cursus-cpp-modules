#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat()
    : _name("Default_B")
    , _grade(150) {};

Bureaucrat::Bureaucrat(const std::string n, int g)
    : _name(n)
    , _grade(g)
{
    if (_grade < 1)
        throw GradeTooHighException(
            "Bureaucrat grade is above maximum allowed (1)");

    if (_grade > 150)
        throw GradeTooLowException(
            "Bureaucrat grade is below minimum allowed (150)");
}

Bureaucrat::Bureaucrat(const Bureaucrat &other)
    : _name(other._name)
    , _grade(other._grade)
{}

Bureaucrat &Bureaucrat::operator=(const Bureaucrat &other)
{
    if (this != &other)
        this->_grade = other._grade;
    return (*this);
}

Bureaucrat::~Bureaucrat() {};

const std::string Bureaucrat::getName() const
{
    return (this->_name);
}

int Bureaucrat::getGrade() const
{
    return (this->_grade);
}

void Bureaucrat::Increment()
{
    if (_grade == 1)
        throw GradeTooHighException(
            "Cannot increment: grade is already at highest level (1)");

    --_grade;
}

void Bureaucrat::Decrement()
{
    if (_grade == 150)
        throw GradeTooLowException(
            "Cannot decrement: grade is already at lowest level (150)");
    ++_grade;
}

Bureaucrat::GradeTooHighException::GradeTooHighException(const std::string m)
    : message(m) {};
Bureaucrat::GradeTooHighException::~GradeTooHighException() throw() {};

const char *Bureaucrat::GradeTooHighException::what() const throw()
{
    return (message.c_str());
}

Bureaucrat::GradeTooLowException::GradeTooLowException(const std::string m)
    : message(m) {};
Bureaucrat::GradeTooLowException::~GradeTooLowException() throw() {};

const char *Bureaucrat::GradeTooLowException::what() const throw()
{
    return (message.c_str());
}

void Bureaucrat::signForm(AForm &obj)
{
    try
    {
        obj.beSigned(*this);
        std::cout << _name << " signed " << obj.getName() << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cout << _name << " failed to sign " << obj.getName() << ": "
                  << e.what() << std::endl;
        return;
    }
}

void Bureaucrat::executeForm(const AForm &obj) const
{
    try
    {
        obj.execute(*this);
        std::cout << _name << " executed " << obj.getName() << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cout << _name << " failed to execute " << obj.getName() << ": "
                  << e.what() << std::endl;
        return;
    }
}

std::ostream &operator<<(std::ostream &os, const Bureaucrat &obj)
{
    os << obj.getName() << ", bureaucrat grade " << obj.getGrade();
    return os;
}
