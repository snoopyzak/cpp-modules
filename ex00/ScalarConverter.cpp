#include "ScalarConverter.hpp"
#include <iostream>
#include <iomanip>
#include <climits>
#include <cstdlib>
#include <string>

// Helper: Check if input is a char literal like 'a'
static bool isCharLiteral(const std::string& str) {
    if (str.length() == 3 && str[0] == '\'' && str[2] == '\'') {
        return true;
    }
    return false;
}

// Helper: Check if input is a special float/double literal
static bool isSpecialLiteral(const std::string& str) {
    if (str == "nan" || str == "+inf" || str == "-inf") {
        return true;
    }
    if (str == "nanf" || str == "+inff" || str == "-inff") {
        return true;
    }
    return false;
}

// Helper: Strip 'f' suffix if present, then parse to double
static bool parseToDouble(const std::string& str, double& value) {
    std::string num = str;
    if (num.length() > 0 && num[num.length() - 1] == 'f') {
        num = num.substr(0, num.length() - 1);
    }

    char* end = NULL;
    value = std::strtod(num.c_str(), &end);
    if (end == num.c_str() || *end != '\0') {
        return false;
    }
    return true;
}

// Helper: Print all impossible
static void printImpossible() {
    std::cout << "char: impossible" << std::endl;
    std::cout << "int: impossible" << std::endl;
    std::cout << "float: impossible" << std::endl;
    std::cout << "double: impossible" << std::endl;
}

// Helper: Print char conversion
static void printChar(double value, bool isSpecial) {
    if (isSpecial == true) {
        std::cout << "char: impossible" << std::endl;
        return;
    }
    if (value < 0 || value > 127) {
        std::cout << "char: impossible" << std::endl;
    }
    else if (value < 32 || value == 127) {
        std::cout << "char: Non displayable" << std::endl;
    }
    else {
        std::cout << "char: '" << static_cast<char>(value) << "'" << std::endl;
    }
}

// Helper: Print int conversion
static void printInt(double value, bool isSpecial) {
    if (isSpecial == true) {
        std::cout << "int: impossible" << std::endl;
    }
    else if (value < static_cast<double>(INT_MIN) || value > static_cast<double>(INT_MAX)) {
        std::cout << "int: impossible" << std::endl;
    }
    else {
        std::cout << "int: " << static_cast<int>(value) << std::endl;
    }
}

// Helper: Print float conversion
static void printFloat(double value, bool isSpecial) {
    std::cout << "float: ";
    if (isSpecial == true) {
        if (value != value) {
            std::cout << "nanf";
        }
        else if (value < 0) {
            std::cout << "-inff";
        }
        else {
            std::cout << "+inff";
        }
    }
    else {
        std::cout << std::fixed << std::setprecision(1) << static_cast<float>(value) << "f";
    }
    std::cout << std::endl;
}

// Helper: Print double conversion
static void printDouble(double value, bool isSpecial) {
    std::cout << "double: ";
    if (isSpecial == true) {
        if (value != value) {
            std::cout << "nan";
        }
        else if (value < 0) {
            std::cout << "-inf";
        }
        else {
            std::cout << "+inf";
        }
    }
    else {
        std::cout << std::fixed << std::setprecision(1) << value;
    }
    std::cout << std::endl;
}

// Main orchestrator
void	ScalarConverter::convert(const std::string& literal) {
    if (literal.empty()) {
        printImpossible();
        return;
    }

    double value = 0.0;
    bool isSpecial = false;
    bool parseSuccess = false;

    if (isCharLiteral(literal) == true) {
        value = static_cast<double>(literal[1]);
        parseSuccess = true;
    }
    else if (isSpecialLiteral(literal) == true) {
        isSpecial = true;
        parseSuccess = parseToDouble(literal, value);
    }
    else {
        parseSuccess = parseToDouble(literal, value);
    }

    if (parseSuccess == false) {
        printImpossible();
    }
    else {
        printChar(value, isSpecial);
        printInt(value, isSpecial);
        printFloat(value, isSpecial);
        printDouble(value, isSpecial);
    }
}
