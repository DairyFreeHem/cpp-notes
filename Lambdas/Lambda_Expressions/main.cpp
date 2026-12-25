#include <iostream>

template <typename Fn>
void transform(Fn fn, const int* in, int* out, size_t length)
{
    for (size_t i { }; i < length; i++) {
        out[i] = fn(in[i]);
    }
}

template <typename Fn, typename T>
void transform_with_generics(Fn fn, const T* in, T* out, size_t length)
{
    for (size_t i { }; i < length; i++) {
        out[i] = fn(in[i]);
    }
}

int main(void)
{
    constexpr size_t len { 3 };
    // Create base,a,b,c arrays
    int base[] { 1, 2, 3 }, a[len], b[len], c[len];
    // pass lambda function with int return type
    transform([](int x) -> int { return 1; }, base, a, len);
    // pass lambda function ( int is implied )
    transform([](int x) { return x; }, base, b, len);

    // Lambdas with default values
    auto increment = [](auto x, int y = 1) { return x + y; };
    std::cout << increment(10, 1) << std::endl;
    std::cout << increment(5) << std::endl;

    // Generic lambdas - allow auto keyword to figure out input parameter
    auto translate = [](auto x) { return 10 * x + 5; };
    float base_float[] { 10.f, 20.f, 30.f }, d[len];
    transform_with_generics(translate, base_float, d, len);
    return 0;
}