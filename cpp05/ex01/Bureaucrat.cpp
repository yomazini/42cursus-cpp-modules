#include "Bureaucrat.hpp"

#include <exception>
#include <ostream>
#include <string>

Bureaucrat::Bureaucrat()
    : _name("Bureaucrat_example")
    , _grade(150) {};

Bureaucrat::Bureaucrat(const std::string name, int grade)
    : _name(name)
    , _grade(grade)
{
    if (_grade < 1)

        throw GradeTooHighException(
            "Bureaucrat grade is above Maximum allowed --> 1 ");

    if (_grade > 150)

        throw GradeTooLowException(
            "Bureaucrat grade is below Minimum allowed --> 150");
}

Bureaucrat::Bureaucrat(const Bureaucrat &other)
{
    *this = other;
}

Bureaucrat::~Bureaucrat() {};

Bureaucrat &Bureaucrat::operator=(const Bureaucrat &other)
{
    if (this != &other)
        this->_grade = other._grade;
    return (*this);
}

const std::string Bureaucrat::getName() const
{
    return (this->_name);
}

int Bureaucrat::getGrade() const
{
    return (this->_grade);
}

void Bureaucrat::Increment_grade()
{
    if (_grade == 1)
        throw GradeTooHighException(
            "Can not increment, grade is already at highest level --> 1");
    _grade--;
}

void Bureaucrat::Decrement_grade()
{
    if (_grade == 150)
        throw GradeTooLowException(
            " Can not Decrement_grade, is already at lowest level --> 150 ");

    _grade++;
}

Bureaucrat::GradeTooHighException::~GradeTooHighException() throw() {};
Bureaucrat::GradeTooHighException::GradeTooHighException(const std::string m)
    : message(m) {};

const char *Bureaucrat::GradeTooHighException::what() const throw()
{
    return (message.c_str());
}

std::ostream &operator<<(std::ostream &os, const Bureaucrat &obj)
{
    os << obj.getName() << ", bureaucrat grade " << obj.getGrade();
    return os;
}

Bureaucrat::GradeTooLowException::~GradeTooLowException() throw() {};

Bureaucrat::GradeTooLowException::GradeTooLowException(const std::string m)
    : message(m) {};

const char *Bureaucrat::GradeTooLowException::what() const throw()
{
    return (message.c_str());
}

void Bureaucrat::signForm(Form &obj)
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
