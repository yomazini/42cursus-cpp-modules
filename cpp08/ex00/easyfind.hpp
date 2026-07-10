#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <algorithm>
#include <exception>
#include <iostream>

class NumberNotFound : public std::exception
{
public:
    const char *what() const throw()
    {
        return ("Number Not Found");
    }
};

template <typename T>
int easyfind(T container, int target)
{
    typename T::iterator it;

    it = find(container.begin(), container.end(), target);
    if (it == container.end())
        throw NumberNotFound();
    return (*it);
}

#endif
