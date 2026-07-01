#ifndef SERIALIZATION_HPP
#define SERIALIZATION_HPP

#include <stdint.h>

#include <iostream>

struct Data
{
    int         _numbr;
    std::string _my_name;
};

class Serializer
{
private:
    Serializer();
    Serializer(const Serializer &copy);
    Serializer &operator=(const Serializer &rhs);
    ~Serializer();

public:
    static uintptr_t serialize(Data *ptr);
    static Data     *deserialize(uintptr_t raw);
};

#endif
