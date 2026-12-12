#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <iostream>
#include <stdexcept>        // std::out_of_range

template <typename T>
class Array
{
    private:
        unsigned int _size;
        T *_array;

    public:
        Array();
        Array( unsigned int n );
        Array( const Array& other );
        Array<T>& operator= (const Array<T>& copy);
        ~Array();

        unsigned int size() const;
        T& operator[] ( unsigned int index );
        const T& operator[](unsigned int index) const;
};

template <typename T>
Array<T>::Array() : _size( 0 ) , _array( NULL ) {
}

template <typename T>
Array<T>::Array( unsigned int n ) : _size( n ) , _array( NULL ) {
    if (this->_size > 0)
        this->_array = new T[this->_size]; // should init with default.
}

template <typename T>
Array<T>::Array( const Array& other ) {
    this->_size = other._size;
    if (this->_size == 0)
        this->_array = NULL;
    else {
        this->_array = new T[other._size];
        for (unsigned int i = 0; i < _size; i++) {
            this->_array[i] = other._array[i];
        }
    }
}

template <typename T>
Array<T>& Array<T>::operator=(const Array<T>& copy) {
    if (this != &copy) {
        if (this->_array != NULL)
            delete[] this->_array;
        this->_size = copy._size;
        if (this->_size == 0)
            this->_array = NULL;
        else {
            this->_array = new T[copy._size];
            for (unsigned int i = 0; i < _size; i++) {
                this->_array[i] = copy._array[i];
            }
        }
    }
    return *this;
}

template <typename T>
unsigned int Array<T>::size() const {
    return this->_size;
}

template <typename T>
T& Array<T>::operator[] ( unsigned int index ) {
    if (index >= this->_size) {
        throw std::out_of_range("index is out of bounds");
        // throw std::exception("index is out of bounds");
    }
    return this->_array[index];
}

template <typename T>
const T& Array<T>::operator[](unsigned int index) const {
    if (index >= this->_size) {
        throw std::out_of_range("index is out of bounds");
        // throw std::exception("index is out of bounds");
    }
    return this->_array[index];
}

template <typename T>
Array<T>::~Array() {
    delete[] this->_array;
}

#endif