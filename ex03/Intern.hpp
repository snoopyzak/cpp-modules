
#ifndef INTERN_HPP
# define INTERN_HPP

# include <iostream>
# include "AForm.hpp"
# include "ShrubberyCreationForm.hpp"
# include "RobotomyRequestForm.hpp"
# include "PresidentialPardonForm.hpp"

class Intern
{
	public:
		Intern();								// Default constructor
		Intern(const Intern &src);				// Copy constructor
		~Intern();									// Destructor
		Intern &operator=(const Intern &rhs);	// Assignment operator

		// Functions
		AForm *makeForm(std::string const& formName, std::string const& target) const;

	private:
		AForm *makeShrubberyCreationForm(std::string const& target) const;
		AForm *makeRobotomyRequestForm(std::string const& target) const;
		AForm *makePresidentialPardonForm(std::string const& target) const;
};

#endif
