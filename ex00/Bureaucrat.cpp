#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat() : name("Default"), grade(150)
{
    std::cout << "Bureaucrat default constructor called" << std::endl;
}

Bureaucrat::Bureaucrat(const std::string &name, int grade) : name(name)
{
    std::cout << "Bureaucrat parameterized constructor called" << std::endl;
    setGrade(grade);
}

Bureaucrat::~Bureaucrat()
{
    std::cout << "Bureaucrat destructor called" << std::endl;
}

const std::string &Bureaucrat::getName() const
{
    return name;
}

int Bureaucrat::getGrade() const
{
    return grade;
}

void Bureaucrat::incrementGrade()
{
    setGrade(grade - 1);
}

void Bureaucrat::decrementGrade()
{
    setGrade(grade + 1);
}

void Bureaucrat::setGrade(int grade)
{
    if (grade < 1)
        throw std::out_of_range("Grade too high");
    if (grade > 150)
        throw std::out_of_range("Grade too low");
    this->grade = grade;
}

std::ostream &operator<<(std::ostream &os, const Bureaucrat &bureaucrat)
{
    os << bureaucrat.getName() << ", bureaucrat grade " << bureaucrat.getGrade();
    return os;
}
