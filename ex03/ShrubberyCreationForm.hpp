
#ifndef SHUBBERYCREATIONFORM_HPP
# define SHUBBERYCREATIONFORM_HPP

#include "AForm.hpp"

class ShrubberyCreationForm: public AForm {
	public:
		ShrubberyCreationForm(const ShrubberyCreationForm &src);			// Copy constructor
		virtual ~ShrubberyCreationForm();									// Destructor
		ShrubberyCreationForm &operator=(const ShrubberyCreationForm &rhs);	// Assignment operator

		// Custom constructor
		ShrubberyCreationForm(std::string const& target);

	private:
		ShrubberyCreationForm();	// Default constructor
		void	executeChild() const;
};

#endif