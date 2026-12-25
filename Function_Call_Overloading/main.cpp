#include <iostream>

class Arithmatic {
public:
  int operator()(int a, int b) { return a + b; }
  int operator()(double a, double b) { return a + b; }
  int operator()(int a, double b, int c) { return a + b + c; }
};

int main(void) {
  Arithmatic obj;
  std::cout << "out: " << obj(10, 20) << std::endl;
  std::cout << "out: " << obj(10.5, 20.5) << std::endl;
  std::cout << "out: " << obj(10, 20.5, 5) << std::endl;
}