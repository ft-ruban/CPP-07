#include <iostream>
#include "whatever.hpp"

//test inside the subject
int main( void ) {
int a = 2;
int b = 3;
::swap( a, b );
std::cout << "a = " << a << ", b = " << b << std::endl;
std::cout << "min( a, b ) = " << ::min( a, b ) << std::endl;
std::cout << "max( a, b ) = " << ::max( a, b ) << std::endl;
std::string c = "chaine1";
std::string d = "chaine2";
::swap(c, d);
std::cout << "c = " << c << ", d = " << d << std::endl;
std::cout << "min( c, d ) = " << ::min( c, d ) << std::endl;
std::cout << "max( c, d ) = " << ::max( c, d ) << std::endl;
return 0;
}
// my own
// int main(void){
//     std::cout<<"hello world."<<std::endl;
//     int a = 5;
//     int b = 4;
//     char char_a = 'a';
//     char char_b = 'b';


//     std::cout << min<char>(char_a, char_b)<<std::endl;
//     std::cout << max<char>(char_a, char_b)<<std::endl;
//     std::cout << min<int>(a, b)<<std::endl;
//     std::cout << max<int>(a, b)<<std::endl;
//     swap<int>(a, b);
//     swap<char>(char_a, char_b);
//     std::cout<<"result a : "<<a<<" result b : "<<b<<std::endl;
//     std::cout<<"result char_a : "<<char_a<<" result char_b : "<<char_b<<std::endl;

// }