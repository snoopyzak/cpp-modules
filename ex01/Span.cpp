#include "Span.hpp"

Span::Span() : _size(0) {}
Span::Span(unsigned int n) : _size(n) {}
Span::~Span() {}

Span::Span(const Span& other) : _size(other._size), _array(other._array) {
    // *this = other;
}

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

    std::vector<int> sorted = this->_array;  // work on a copy
    std::sort(sorted.begin(), sorted.end());

    int minSpan = std::numeric_limits<int>::max();
    for (size_t i = 1; i < sorted.size(); ++i) {
        int diff = sorted[i] - sorted[i - 1];
        if (diff < minSpan) minSpan = diff;
    }
    return minSpan;
}

int Span::longestSpan() {
    if (this->_size < 2) {
        throw std::exception();
    }

    int maxSpan = *std::max_element(this->_array.begin(), this->_array.end()) - *std::min_element(this->_array.begin(), this->_array.end());

    return maxSpan;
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
