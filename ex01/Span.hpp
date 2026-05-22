#ifndef SPAN_HPP
#define SPAN_HPP

#include <exception>
#include <iostream>
#include <vector>
#include <cstdlib>
#include <algorithm>
#include <limits>

class Span
{
    private:
        unsigned int _size;
        std::vector<int> _array;
    public:
        Span();
        Span(const Span& other);
        Span& operator= (const Span& copy);
        ~Span();
        
        Span(unsigned int n);
        unsigned int size() const;
        const std::vector<int>& getSpan() const;
        void addNumber(int number);
        void add(std::vector<int>::iterator begin, std::vector<int>::iterator end);
        int shortestSpan();
        int longestSpan();

        void print();
};

#endif