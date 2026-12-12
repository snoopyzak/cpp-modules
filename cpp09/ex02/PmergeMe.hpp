#pragma once

#include <algorithm>
#include <iostream>
#include <sstream>
#include <vector>
#include <deque>

void    fordJohnson(std::vector<int>& c);
void    fordJohnson(std::deque<int>& c);
void    checkNumber(const std::string& str);

template <typename Container>
void    printContainer(const Container& container)
{
    for (typename Container::const_iterator it = container.begin(); it != container.end(); ++it)
        std::cout << *it << " ";
    std::cout << std::endl;
}

template <typename Container>
void    parseInput(int ac, char** av, Container& container)
{
    for (int i = 1; i < ac; ++i)
    {
        checkNumber(av[i]);
        long number;
        std::istringstream ss(av[i]);

        ss >> number;
        if (ss.fail() || !ss.eof())
            throw std::runtime_error("Error: invalid number format");
        if (number > 2147483647)
            throw std::runtime_error("Error: number too big");
        container.push_back(number);
    }
}
