#include "AForm.hpp"

AForm::AForm() : name("Default"), gradeToSign(150), gradeToExecute(150), isSigned(false)
{
    std::cout << "AForm default constructor called" << std::endl;
}

AForm::AForm(const std::string &name, int gradeToSign, int gradeToExecute) : name(name), gradeToSign(gradeToSign), gradeToExecute(gradeToExecute), isSigned(false)
{
    std::cout << "AForm parameterized constructor called" << std::endl;
    if (gradeToSign < 1 || gradeToExecute < 1)
        throw std::out_of_range("Grade too high");
    if (gradeToSign > 150 || gradeToExecute > 150)
        throw std::out_of_range("Grade too low");
}

AForm::~AForm()
{
    std::cout << "AForm destructor called" << std::endl;
}

const std::string &AForm::getName() const
{
    return name;
}

int AForm::getGradeToSign() const
{
    return gradeToSign;
}

int AForm::getGradeToExecute() const
{
    return gradeToExecute;
}

bool AForm::getIsSigned() const
{
    return isSigned;
}

void AForm::beSigned(const Bureaucrat &bureaucrat)
{
    if (bureaucrat.getGrade() < gradeToSign)
    {
        bureaucrat.signForm(name, false, gradeToSign);
        throw std::runtime_error("Grade too low");
    }
    isSigned = true;
    bureaucrat.signForm(name, true, gradeToSign);
}

std::ostream &operator<<(std::ostream &os, const AForm &form)
{
    os << "AForm " << form.getName()
       << ", grade to sign: " << form.getGradeToSign()
       << ", grade to execute: " << form.getGradeToExecute()
       << ", signed: ";

    if (form.getIsSigned())
        os << "yes";
    else
        os << "no";

    return os;
}
