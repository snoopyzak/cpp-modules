#include "Span.hpp"

int main()
{
    Span sp = Span(5);

    sp.addNumber(6);
    sp.addNumber(3);
    sp.addNumber(17);
    sp.addNumber(9);
    sp.addNumber(11);

    std::cout << sp.shortestSpan() << std::endl;
    std::cout << sp.longestSpan() << std::endl;

    return 0;
}

/*

    #include <algorithm>  // std::generate
    #include <cstdlib>    // rand

    struct Increment {
        int i;
        Increment() : i(0) {}
        int operator()() { return i++; }
    };
    
    int main()
    {
        Span sp = Span(10000);

        std::vector<int> nums(10000);
        std::generate(nums.begin(), nums.end(), Increment());
        sp.add(nums.begin(), nums.end());

        std::cout << sp.shortestSpan() << std::endl;
        std::cout << sp.longestSpan() << std::endl;
    }

*/
