
#ifndef ROBOTOMYREQUESTFORM_HPP
# define ROBOTOMYREQUESTFORM_HPP

#include "AForm.hpp"

class RobotomyRequestForm: public AForm {
	public:
		RobotomyRequestForm(const RobotomyRequestForm &src);			// Copy constructor
		virtual ~RobotomyRequestForm();									// Destructor
		RobotomyRequestForm &operator=(const RobotomyRequestForm &rhs);	// Assignment operator

		// Custom constructor
		RobotomyRequestForm(std::string const& target);

	private:
		RobotomyRequestForm();	// Default constructor
		void	executeChild() const;
};

#endif