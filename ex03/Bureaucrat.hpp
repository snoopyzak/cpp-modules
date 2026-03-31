#ifndef BUREAUCRAT_HPP

#define BUREAUCRAT_HPP

#include <iostream>
#include <stdexcept>
#include <string>

class Bureaucrat
{
    private:
        const std::string name;
        int grade;

    public:
        Bureaucrat();
        Bureaucrat(const std::string &name, int grade);
        ~Bureaucrat();

        const std::string &getName() const;
        int                getGrade() const;

        void    incrementGrade();
        void    decrementGrade();
        void    signForm(const std::string &formName, bool isSigned, int gradeToSign) const;
        void    executeForm(const AForm &form) const; // new
    private:
        void    setGrade(int grade);
};

std::ostream &operator<<(std::ostream &os, const Bureaucrat &bureaucrat);

#endif