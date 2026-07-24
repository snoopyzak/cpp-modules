#include "Span.hpp"

Span::Span() : _size(0) {}
Span::Span(unsigned int n) : _size(n) {}
Span::~Span() {}

Span::Span(const Span& other) : _size(other._size), _array(other._array) {}

Span& Span::operator= (const Span& copy) {
    if (this != &copy) {
        this->_size = copy._size;
        this->_array = copy._array;
    }
    return *this;
}

unsigned int Span::size() const {
    return this->_size;
}

const std::vector<int>& Span::getSpan() const {
    return this->_array;
}

void Span::addNumber(int number) {
    if (this->_array.size() >= this->_size) {
        throw std::overflow_error("buffer overflow");
    }
    this->_array.push_back(number);
}

void Span::add(std::vector<int>::iterator begin, std::vector<int>::iterator end) {
    for (std::vector<int>::iterator it = begin; it != end; ++it) {
        this->addNumber(*it);
    }
}

int Span::shortestSpan() {
    if (this->_array.size() < 2) {
        throw std::runtime_error("Not enough elements to compute span");
    }

    std::vector<int> s = _array;
    std::sort(s.begin(), s.end());
    
    int min_span = s[1] - s[0];
    for (size_t i = 2; i < s.size(); ++i) {
        min_span = std::min(min_span, s[i] - s[i - 1]);
    }
    return min_span;
}

int Span::longestSpan() {
    if (this->_size < 2) {
        throw std::exception();
    }

    std::vector<int> s = _array;
    std::sort(s.begin(), s.end());
    
    return s.back() - s.front();
}

void Span::print() {
    for (size_t i = 0; i < this->_array.size(); i++) {
        std::cout << this->_array.at(i);
        if (i < this->_array.size() - 1) {
            std::cout << " ";
        }
    }
    std::cout << std::endl;
}
