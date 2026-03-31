#include "Form.hpp"

Form::Form() : name("Default"), gradeToSign(150), gradeToExecute(150), isSigned(false)
{
    std::cout << "Form default constructor called" << std::endl;
}

Form::Form(const std::string &name, int gradeToSign, int gradeToExecute) : name(name), gradeToSign(gradeToSign), gradeToExecute(gradeToExecute), isSigned(false)
{
    std::cout << "Form parameterized constructor called" << std::endl;
    if (gradeToSign < 1 || gradeToExecute < 1)
        throw std::out_of_range("Grade too high");
    if (gradeToSign > 150 || gradeToExecute > 150)
        throw std::out_of_range("Grade too low");
}

Form::~Form()
{
    std::cout << "Form destructor called" << std::endl;
}

const std::string &Form::getName() const
{
    return name;
}

int Form::getGradeToSign() const
{
    return gradeToSign;
}

int Form::getGradeToExecute() const
{
    return gradeToExecute;
}

bool Form::getIsSigned() const
{
    return isSigned;
}

void Form::beSigned(const Bureaucrat &bureaucrat)
{
    if (bureaucrat.getGrade() < gradeToSign)
    {
        bureaucrat.signForm(name, false, gradeToSign);
        throw std::runtime_error("Grade too low");
    }
    isSigned = true;
    bureaucrat.signForm(name, true, gradeToSign);
}

std::ostream &operator<<(std::ostream &os, const Form &form)
{
    os << "Form " << form.getName()
       << ", grade to sign: " << form.getGradeToSign()
       << ", grade to execute: " << form.getGradeToExecute()
       << ", signed: ";

    if (form.getIsSigned())
        os << "yes";
    else
        os << "no";

    return os;
}
