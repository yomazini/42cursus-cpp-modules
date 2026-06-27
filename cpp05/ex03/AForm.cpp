#include "AForm.hpp"

AForm::AForm()
    : _name("Default_name")
    , _target("unnamed")
    , _signe(false)
    , _grade_s(150)
    , _grade_ex(150) {};

AForm::AForm(const std::string &n,
             std::string        tgt,
             const int          g_s,
             const int          g_ex)
    : _name(n)
    , _target(tgt)
    , _signe(false)
    , _grade_s(g_s)
    , _grade_ex(g_ex)
{
    if (g_s < 1 || g_ex < 1)
        throw GradeTooHighException(
            "Form construction failed: grade above maximum authority");
    if (g_s > 150 || g_ex > 150)
        throw GradeTooLowException(
            "Form construction failed: grade below minimum authority");
}

AForm::AForm(const AForm &other)
    : _name(other._name)
    , _target(other._target)
    , _signe(other._signe)
    , _grade_s(other._grade_s)
    , _grade_ex(other._grade_ex) {};

AForm &AForm::operator=(const AForm &other)
{
    if (this != &other)
    {
        this->_target = other._target;
        this->_signe  = other._signe;
    }
    return (*this);
}

AForm::~AForm() {};

const std::string AForm::getName() const
{
    return (_name);
}

std::string AForm::getTarget() const
{
    return (_target);
}

bool AForm::getSigne() const
{
    return (_signe);
}

int AForm::getGrade_s() const
{
    return (_grade_s);
}

int AForm::getGrade_ex() const
{
    return (_grade_ex);
}

AForm::GradeTooHighException::GradeTooHighException(const std::string m)
    : message(m) {};
AForm::GradeTooHighException::~GradeTooHighException() throw() {};

const char *AForm::GradeTooHighException::what() const throw()
{
    return (message.c_str());
}

AForm::GradeTooLowException::GradeTooLowException(const std::string m)
    : message(m) {};
AForm::GradeTooLowException::~GradeTooLowException() throw() {};

const char *AForm::GradeTooLowException::what() const throw()
{
    return (message.c_str());
}

AForm::FormNotSignedException::FormNotSignedException(const std::string m)
    : message(m) {};
AForm::FormNotSignedException::~FormNotSignedException() throw() {};

const char *AForm::FormNotSignedException::what() const throw()
{
    return (message.c_str());
}

void AForm::beSigned(const Bureaucrat &obj)
{
    if (obj.getGrade() <= _grade_s)
        _signe = true;
    else
        throw GradeTooLowException(
            "Bureaucrat grade too low to sign this form");
}

std::ostream &operator<<(std::ostream &os, const AForm &obj)
{
    os << "Form " << obj.getName() << ", target " << obj.getTarget()
       << ", signed: " << obj.getSigne()
       << ", grade to sign: " << obj.getGrade_s()
       << ", grade to execute: " << obj.getGrade_ex();
    return (os);
}
