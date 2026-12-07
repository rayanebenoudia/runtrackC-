#include <iostream>
int main() {
    char c = '\x01';
    short int p = 10 ;
  
     int x = 5, y = 7, i =12, n = 20, d = 15, z = 16, w =17;

     x = p+ 3;
     std::cout << x << std::endl;

     y = c+1;
    std::cout << y << std::endl; 
     z =  p + c;
     std::cout << z << std::endl;
     w = 3 * p + 5 * c ;
     std::cout << w << std::endl;
}