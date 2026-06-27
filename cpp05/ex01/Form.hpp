#ifndef FORM_HPP
#define FORM_HPP

#include <exception>
#include <iostream>
#include <ostream>
#include <string>

#include "Bureaucrat.hpp"

class Bureaucrat;

class Form
{
private:
    const std::string _name;
    bool              _signed;
    int const         _grade_to_signed;
    int const         _grade_to_execute;

public:
    Form();
    Form(const std::string name, const int g_tosign, const int g_toex);
    Form(const Form &other);
    Form &operator=(const Form &other);
    ~Form();

    const std::string getName() const;
    bool              getSigne() const;
    int               getGrade_signed() const;
    int               getGrade_execute() const;

    void beSigned(const Bureaucrat &obj);

    class GradeTooHighException : public std::exception
    {
    private:
        const std::string message;

    public:
        GradeTooHighException(const std::string m);
        virtual ~GradeTooHighException() throw();
        virtual const char *what() const throw();
    };

    class GradeTooLowException : public std::exception
    {
    private:
        const std::string message;

    public:
        GradeTooLowException(const std::string m);
        virtual ~GradeTooLowException() throw();
        virtual const char *what() const throw();
    };
};

std::ostream &operator<<(std::ostream &os, const Form &object);

#endif
