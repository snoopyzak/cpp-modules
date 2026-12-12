#include <iostream>
#include <string>
#include "ScalarConverter.hpp"

static void run_test(const std::string& input) {
	std::cout << "--------------------------------" << std::endl;
	std::cout << "Input: \"" << input << "\"" << std::endl;
	ScalarConverter::convert(input);
	std::cout << std::endl;
}

int main(int argc, char **argv) {
	// Standard evaluator usage: ./convert <literal>
	if (argc == 2) {
		ScalarConverter::convert(argv[1]);
		return 0;
	}

	// Fallback: run built-in test suite when no argument is provided
	std::cout << "====================================" << std::endl;
	std::cout << "       SCALAR CONVERTER TESTS       " << std::endl;
	std::cout << "====================================" << std::endl << std::endl;

	// 1️⃣ Char literals
	run_test("'a'");
	run_test("'0'");
	run_test("' '");

	// 2️⃣ Integers
	run_test("0");
	run_test("42");
	run_test("-42");
	run_test("1000000");
	run_test("2147483648"); // Overflows signed 32-bit int

	// 3️⃣ Floats
	run_test("0.0f");
	run_test("42.5f");
	run_test("-42.5f");
	run_test("1e5f");

	// 4️⃣ Doubles
	run_test("0.0");
	run_test("42.5");
	run_test("-42.5");
	run_test("1e5");

	// 5️⃣ Special values
	run_test("nan");
	run_test("nanf");
	run_test("+inf");
	run_test("-inf");
	run_test("+inff");
	run_test("-inff");

	// 6️⃣ Invalid / Edge cases
	run_test("");
	run_test("abc");
	run_test("12.34.56");
	run_test("12a");
	run_test("-0");

	return 0;
}
