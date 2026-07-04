#include "iter.hpp"

template <typename T>
void print(T const &a)
{
    std::cout << a << std::endl;
}

int main()
{
    int         arr1[] = {1, 5, 8, 4};
    std::string arr2[] = {"a", "bb", "ccc", "ddd"};
    iter(arr1, 4, print<int>);
    iter(arr2, 4, print<std::string>);
}
