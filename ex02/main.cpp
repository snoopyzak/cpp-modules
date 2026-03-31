#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "Bureaucrat.hpp"

int main()
{
    try
    {
        Bureaucrat bob("Bob", 1);
        ShrubberyCreationForm shrubbery("home");
        RobotomyRequestForm robotomy("Alice");
        PresidentialPardonForm pardon("Charlie");

        std::cout << bob << std::endl;
        std::cout << shrubbery << std::endl;
        std::cout << robotomy << std::endl;
        std::cout << pardon << std::endl;

        bob.signForm(shrubbery.getName(), shrubbery.isSigned(), shrubbery.getGradeToSign());
        bob.signForm(robotomy.getName(), robotomy.isSigned(), robotomy.getGradeToSign());
        bob.signForm(pardon.getName(), pardon.isSigned(), pardon.getGradeToSign());

        shrubbery.execute(bob);
        robotomy.execute(bob);
        pardon.execute(bob);
    }
    catch (const std::exception &e)
    {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    return 0;
}