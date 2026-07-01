#include "Serialization.hpp"

int main()
{
    Data testing;
    testing._my_name = "youssef";

    testing._numbr = 1234;

    std::cout << "Original pointer : " << &testing << std::endl;

    uintptr_t raw = Serializer::serialize(&testing);
    std::cout << "Serialized (uintptr_t) : " << raw << std::endl;

    Data *new_ptr = Serializer::deserialize(raw);
    std::cout << "Deserialized pointer : " << new_ptr << std::endl;

    std::cout << " The Value: --> " << new_ptr->_numbr
              << ", Name: " << new_ptr->_my_name << std::endl;

    return 0;
}
