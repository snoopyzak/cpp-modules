#ifndef FORM_HPP
#define FORM_HPP

#include "Bureaucrat.hpp"
#include <iostream>
#include <string>

class Form
{
    private:
        const std::string name;
        const int gradeToSign;
        const int gradeToExecute;
        bool isSigned;

    public:
        Form();
        Form(const std::string &name, int gradeToSign, int gradeToExecute);
        ~Form();

        const std::string &getName() const;
        int getGradeToSign() const;
        int getGradeToExecute() const;
        bool getIsSigned() const;

        void beSigned(const Bureaucrat &bureaucrat);
};

std::ostream &operator<<(std::ostream &os, const Form &form);

#endif