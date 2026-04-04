#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <stdexcept>
#include <iostream>

template<typename T> 
class Array{
    public:
        Array();
        Array(unsigned int n);
        Array(Array const& other);
        Array& operator=(Array const& other);
        ~Array();

        T* getElements()const;
        T& operator[](unsigned int i)const;
        unsigned int size()const;

    private:
        T * elements_;
        unsigned int size_;
};

template<typename T>
std::ostream& operator<<(std::ostream& out, Array<T> const& other);

#include "Array.tpp" //else compilation doest work

#endif