#include <iostream>
int main() {

 int x = 5, y = 7, a = 12, b= 11, c = 14, i =12, n = 20, p= 21, d = 15;
  a = x+5;
std::cout << a << std::endl;

  a = (x=y) + 2;
std::cout << a << std::endl;
  
 a = (x==y);
std::cout << a << std::endl;

 bool r1 = a < b && c < d;
std::cout << r1 << std::endl;

 int r2 = i ++ * (n+p);
std::cout << r2<< std::endl;
}