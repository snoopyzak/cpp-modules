#ifndef SCALARCONVERTER_HPP
# define SCALARCONVERTER_HPP

#include <iostream>
#include <climits>
#include <iomanip>
#include <cstdlib>  // for strtof strtod
#include <cmath>    // for isnan isinf

class ScalarConverter {
    public:
        static void convert(const std::string& literal);
};

#endif