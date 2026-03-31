#ifndef AFORM_HPP
#define AFORM_HPP

#include "Bureaucrat.hpp"
#include <iostream>
#include <string>

class AForm
{
    private:
        const std::string name;
        const int gradeToSign;
        const int gradeToExecute;
        bool isSigned;

    public:
        AForm();
        AForm(const std::string &name, int gradeToSign, int gradeToExecute);
        virtual ~AForm();

        const std::string &getName() const;
        int getGradeToSign() const;
        int getGradeToExecute() const;
        bool getIsSigned() const;

        virtual void beSigned(const Bureaucrat &bureaucrat) = 0;
};

std::ostream &operator<<(std::ostream &os, const AForm &form);

#endif