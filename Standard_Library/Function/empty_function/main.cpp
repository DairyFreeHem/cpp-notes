#include <functional>
#include <iostream>

/*
  Call empty function.
  used to test bad_function_call exception
*/

int main(void) {
  std::function<void()> func;
  try {
  func();
  } catch (std::bad_function_call ex) {
    std::cout << "bad function call: " << ex.what() << std::endl;
  }

  return 0;
}