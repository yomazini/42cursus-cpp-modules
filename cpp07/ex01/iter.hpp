#ifndef ITER_HPP
#define ITER_HPP

#include <iostream>

template <typename T>
void iter(T *arr, const size_t len, void (*f)(T &))
{
    if (!arr || !f)
        return;
    for (size_t i = 0; i < len; i++)
        f(arr[i]);
}

template <typename T>
void iter(T *arr, const size_t len, void (*f)(T const &))
{
    if (!arr || !f)
        return;
    for (size_t i = 0; i < len; i++)
        f(arr[i]);
}

#endif
