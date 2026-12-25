#include <functional>
#include <iostream>

void static_func(void) { std::cout << "A static function." << std::endl; }

int main(void) {
  // Create std::function using lambda
  std::function<void(void)> func{
      []() -> void { std::cout << "A lambda" << std::endl; }};
  func();
  func = static_func; // Pass function without calling
  func();
  return 0;
}
