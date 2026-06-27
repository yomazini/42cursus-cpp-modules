#include "Form.hpp"

#include <ostream>

#include "Bureaucrat.hpp"

Form::Form()
    : _name("Default_F")
    , _signed(false)
    , _grade_to_signed(150)
    , _grade_to_execute(150) {};

Form::Form(const std::string n, int g_s, int g_ex)
    : _name(n)
    , _signed(false)
    , _grade_to_signed(g_s)
    , _grade_to_execute(g_ex)
{
    if (g_s < 1 || g_ex < 1)
        throw GradeTooHighException(
            "Form construction failed: grade above maximum authority");
    if (g_s > 150 || g_ex > 150)
        throw GradeTooLowException(
            "Form construction failed: grade below minimum authority");
}

Form::Form(const Form &other)
    : _name(other._name)
    , _signed(other._signed)
    , _grade_to_signed(other._grade_to_signed)
    , _grade_to_execute(other._grade_to_execute) {};

Form &Form::operator=(const Form &other)
{
    if (this != &other)
        this->_signed = other._signed;
    return (*this);
}

Form::~Form() {};

const std::string Form::getName() const
{
    return (this->_name);
}

bool Form::getSigne() const
{
    return (this->_signed);
}

int Form::getGrade_signed() const
{
    return (this->_grade_to_signed);
}

int Form::getGrade_execute() const
{
    return (this->_grade_to_execute);
}

Form::GradeTooHighException::GradeTooHighException(const std::string m)
    : message(m) {};
Form::GradeTooHighException::~GradeTooHighException() throw() {};

const char *Form::GradeTooHighException::what() const throw()
{
    return (message.c_str());
}

Form::GradeTooLowException::GradeTooLowException(const std::string m)
    : message(m) {};
Form::GradeTooLowException::~GradeTooLowException() throw() {};

const char *Form::GradeTooLowException::what() const throw()
{
    return (message.c_str());
}

void Form::beSigned(const Bureaucrat &obj)
{
    if (obj.getGrade() <= _grade_to_signed)
        _signed = true;
    else
        throw GradeTooLowException(
            "Bureaucrat grade too low to _signed this Form");
}

std::ostream &operator<<(std::ostream &os, const Form &obj)
{
    os << "Form " << obj.getName() << ", signed: " << obj.getSigne()
       << ", grade to sign: " << obj.getGrade_signed()
       << ", grade to execute: " << obj.getGrade_execute();
    return (os);
}
