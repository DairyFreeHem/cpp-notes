#include <iostream>

// Example with regular template
template <typename T, typename... Args>
void printAll(T x, const Args&... args)
{
    // ((std::cout << args << ' '), ...); expands to:
    // (std::cout << arg1 << ' '), (std::cout << arg2 << ' '), ...
    std::cout << " " << x << std::endl;
    ((std::cout << args << ' '), ...) << '\n';
}

// Fold expression calculating a sum
template <typename... Args>
auto sumAll(Args... args)
{
    return (... + args); // Unary left fold: (((arg1 + arg2) + arg3) + ...)
}

int main(void)
{
    int x = sumAll(1, 2, 3, 4, 5);
    printAll(5, "Hello");
    std::cout << "Hello, world! " << x << std::endl;
    return 0;
}
