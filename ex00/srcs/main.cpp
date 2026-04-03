#include <iostream>
#include "whatever.hpp"

int main(void){
    std::cout<<"hello world."<<std::endl;
    int a = 5;
    int b = 4;
    char char_a = 'a';
    char char_b = 'b';


    std::cout << min<char>(char_a, char_b)<<std::endl;
    std::cout << max<char>(char_a, char_b)<<std::endl;
    std::cout << min<int>(a, b)<<std::endl;
    std::cout << max<int>(a, b)<<std::endl;
    swap<int>(a, b);
    swap<char>(char_a, char_b);
    std::cout<<"result a : "<<a<<" result b : "<<b<<std::endl;
    std::cout<<"result char_a : "<<char_a<<" result char_b : "<<char_b<<std::endl;

}