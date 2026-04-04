#include "Array.hpp"
#ifndef ARRAY_TPP
#define ARRAY_TPP

#ifndef ARRAY_HPP
#error __FILE__ should only be included from Array.hpp.
#endif

template<typename T>
Array<T>::Array(): size_(0){
    //std::cout<<"test success empty constructor"<<std::endl;
    elements_ = NULL;
}

template<typename T>
Array<T>::Array(unsigned int n): size_(n){
    //std::cout<<"test success other constructor"<<std::endl;
    elements_ = new T[n]();
}

template<typename T>
Array<T>::Array(Array const& other): size_(other.size_){
    //std::cout<<"test success copy constructor"<<std::endl;
    elements_ = new T[size_];
    for (unsigned int i = 0; i < size_; i++) {
        elements_[i] = other.elements_[i];
    }
}

template<typename T>
Array<T>& Array<T>::operator=(Array const& other){
    //std::cout<<"test success override ="<<std::endl;
    if (this == &other)
        return (*this);
    delete[] elements_;
    size_ = other.size_;
    elements_ = new T[size_];

    for (unsigned int i = 0; i < size_; i++) {
        elements_[i] = other.elements_[i];
    }
    return (*this);
}

template<typename T>
Array<T>::~Array(){
    //std::cout<<"test destructor success "<<std::endl;
    delete[] elements_;
}

template<typename T>
T* Array<T>::getElements() const{
    //std::cout<<"test getelement success "<<std::endl;
    return elements_;
}

template<typename T>
T& Array<T>::operator[](unsigned int i)const{
    //std::cout<<"test success override[] "<<i<<std::endl;
    if(i >= size_)
        throw std::out_of_range("index out of range");
    return(elements_[i]);
}

template<typename T>
unsigned int Array<T>::size()const{
    //std::cout<<"test success size "<<std::endl;
    return(size_);
}

template<typename T>
std::ostream& operator<<(std::ostream& out, Array<T> const& other) {
    //std::cout<<"test operator<< success "<<std::endl;
    unsigned int size_of_array = other.size();
    for(unsigned int i = 0; i < size_of_array; ++i){
        out<< other[i] << " ";
    }
    return(out);
}

#endif