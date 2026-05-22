#ifndef MUTANTSTACK_HPP
#define MUTANTSTACK_HPP

#include <iostream>
#include <stack>

/* Example of the stack implementation */
// template <typename T, typename Container = std::deque<T> >
// class stack {
// protected:
//     Container c;  // Internal container (by default, std::deque<T>)
// public:
//     void push(const T& val) { c.push_back(val); }
//     void pop() { c.pop_back(); }
//     T& top() { return c.back(); }
//     bool empty() const { return c.empty(); }
//     size_t size() const { return c.size(); }
// };

template <typename T>
class MutantStack : public std::stack<T> {
    public:
        typedef typename std::stack<T>::container_type::iterator iterator;
        typedef typename std::stack<T>::container_type::const_iterator const_iterator;

        MutantStack() : std::stack<T>() {}
        MutantStack( const MutantStack& other ) : std::stack<T>(other) {}
        ~MutantStack() {}

        MutantStack& operator= ( const MutantStack& copy ) {
            if (this != &copy) {
                std::stack<T>::operator= (copy);
            }
            return *this;
        }

        iterator begin() {
            return this->c.begin();
        }
        
        iterator end() {
            return this->c.end();
        }

        const_iterator begin() const {
            return this->c.begin();
        }
        
        const_iterator end() const {
            return this->c.end();
        }
};

#endif
