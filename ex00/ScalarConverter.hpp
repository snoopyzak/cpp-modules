#ifndef SCALARCONVERTER_HPP
# define SCALARCONVERTER_HPP

# include <iostream>
# include <sstream>
# include <iomanip>

class ScalarConverter
{
	public:
		static void convert(const std::string& str);

	private:
		ScalarConverter(); // Default constructor
		ScalarConverter(ScalarConverter const &src); // Copy constructor
		ScalarConverter	&operator=(ScalarConverter const &rhs); // Copy assignment operator
		~ScalarConverter(); // Destructor
};

#endif