#include "RPN.hpp"

int main(int argc, char** argv) {
    // check if there is more than one argument
    if (argc != 2) {
        std::cout << "Error" << std::endl;
        return 1;
    }
    _reverse_polish_notation(argv[1]);

    return 0;
}
