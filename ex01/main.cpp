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

// int main()
// {
//     Span sp(5);
//     for (int i = 0; i < 7; i++) {
//         try {
//             sp.addNumber(1 + i);
//         }
//         catch (std::exception &e) {
//             std::cout << e.what() << std::endl;
//         }
//     }
//     sp.print();

//     return 0;
// }

// int main()
// {
//     Span sp = Span(6);

//     sp.addNumber(6);
//     sp.addNumber(3);
//     sp.addNumber(17);
//     sp.addNumber(9);
//     sp.addNumber(11);

//     Span copy(sp);
//     sp.addNumber(9);

//     // std::cout << sp.shortestSpan() << std::endl;
//     // std::cout << sp.longestSpan() << std::endl;
    
//     sp.print();
//     copy.print();

//     return 0;
// }
