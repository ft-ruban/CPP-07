#include <iostream>
#include "iter.hpp"

void print(int& i){
    std::cout<<i<<std::endl;
}
void print_char (char& c){
    std::cout<<c<<std::endl;
}

int main( void ) {
int test[10] = {1,2,3,4,5,6,7,8,9,10};
char test_char[12] = "hello world";

iter(test, 10, print);
iter(test_char, 12, print_char);
}
