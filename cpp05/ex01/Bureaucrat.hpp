#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <exception>
#include <iostream>
#include <ostream>
#include <string>

#include "Form.hpp"

class Form;

class Bureaucrat
{
private:
    const std::string _name;
    int               _grade;

public:
    Bureaucrat();
    ~Bureaucrat();
    Bureaucrat(const Bureaucrat &other);
    Bureaucrat(const std::string name, int grade);
    Bureaucrat &operator=(const Bureaucrat &other);

    const std::string getName() const;
    int               getGrade() const;

    void Increment_grade();
    void Decrement_grade();

    void signForm(Form &obj);

    class GradeTooLowException : public std::exception
    {
    private:
        const std::string message;

    public:
        GradeTooLowException(const std::string message);
        virtual ~GradeTooLowException() throw();
        virtual const char *what() const throw();
    };

    class GradeTooHighException : public std::exception
    {
    private:
        const std::string message;

    public:
        GradeTooHighException(const std::string message);
        virtual ~GradeTooHighException() throw();
        virtual const char *what() const throw();
    };
};

std::ostream &operator<<(std::ostream &os, const Bureaucrat &obj);

#endif
