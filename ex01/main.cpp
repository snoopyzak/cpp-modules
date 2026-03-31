#include "Form.hpp"

int main()
{
    try
    {
        Bureaucrat b1("Alice", 1);
        Form f1("FormA", 1, 1);
        std::cout << b1 << std::endl;
        std::cout << f1 << std::endl;
        f1.beSigned(b1);
        std::cout << f1 << std::endl;

        Bureaucrat b2("Bob", 150);
        Form f2("FormB", 150, 150);
        std::cout << b2 << std::endl;
        std::cout << f2 << std::endl;
        f2.beSigned(b2);
        std::cout << f2 << std::endl;

        Bureaucrat b3("Charlie", 50);
        Form f3("FormC", 30, 30);
        std::cout << b3 << std::endl;
        std::cout << f3 << std::endl;
        f3.beSigned(b3); // This will throw an exception
    }
    catch (const std::exception &e)
    {
        std::cerr << "Exception: " << e.what() << std::endl;
    }

    return 0;
}
