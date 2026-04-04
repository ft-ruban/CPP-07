#include <iostream>
#include "Array.hpp"

int main( void ) {
    Array<int> n;
    Array<int>* m = new Array<int>(5);
    Array<char>* hello = new Array<char>(10);
    (*m)[0] = 42;
    (*m)[1] = 13;
    (*hello)[0] = 'H';
    (*hello)[1] = 'e';
    (*hello)[2] = 'l';
    (*hello)[3] = 'l';
    (*hello)[4] = 'o';
    (*hello)[5] = 'W';
    (*hello)[6] = 'o';
    (*hello)[7] = 'r';
    (*hello)[8] = 'l';
    (*hello)[9] = 'd';
    std::cout<<*m<<std::endl;
    std::cout<<*hello<<std::endl;

    Array<char> *hello_again = hello;

    std::cout<<*hello_again<<std::endl;
    std::cout<<(*hello_again)[0]<<std::endl;
    std::cout<<(*hello_again)[1]<<std::endl;
    std::cout<<(*hello)[2]<<std::endl;
    std::cout<<(*hello)[3]<<std::endl;
    delete hello;
    delete m;
    return(0);
}
