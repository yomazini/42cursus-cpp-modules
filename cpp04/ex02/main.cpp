#include "Cat.hpp"
#include "Dog.hpp"

int main()
{
    Animal *dog = new Dog();
    dog->makeSound();

    delete dog;
    return 0;
}
