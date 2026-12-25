// Basic example that uses templates
#include <iostream>

template <typename T>
T add(T a, T b)
{
    return a + b;
}

int main(void)
{
    int x = add<int>(1, 2);
    std::cout << " " << x << std::endl;
    return 0;
}
