#include "PmergeMe.hpp"
#include <iomanip>

int main(int ac, char** av) {
    if (ac < 2)
    {
        std::cerr  << "Usage:\n"
                   << "    ./PmergeMe [ numbers to sort separated by space ]\n\n"
                   << "Example:\n"
                   << "    ./PmergeMe $(seq 1 15 | shuf | tr '\\n' ' ')\n"
                   << "or: ./PmergeMe 9 5 12 6 7 1"
                   << std::endl;
        return 1;
    }

    try
    {
        std::vector<int>    vec;
        std::deque<int>     deq;

        parseInput(ac, av, vec);
        parseInput(ac, av, deq);

        std::cout << "Before: ";
        printContainer(vec);
        // printContainer(deq);

        clock_t vecStart = clock();
        fordJohnson(vec);
        clock_t vecEnd = clock();

        clock_t deqStart = clock();
        fordJohnson(deq);
        clock_t deqEnd = clock();

        std::cout << "After:  ";
        printContainer(vec);
        // printContainer(deq);

        std::cout << std::fixed << std::setprecision(5);

        double duration = double(vecEnd - vecStart) / CLOCKS_PER_SEC;
        std::cout  << "Time to process a range of " << vec.size()
                   << " elements with std::vector : " << (duration * 1e4)
                   << " us\n";

        duration = double(deqEnd - deqStart) / CLOCKS_PER_SEC;
        std::cout  << "Time to process a range of " << deq.size()
                   << " elements with std::deque : " << (duration * 1e4)
                   << " us";
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
        return 1;
    }
}
