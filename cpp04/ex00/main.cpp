#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongCat.hpp"

int main()
{
    const Animal *meta = new Animal();
    const Animal *j    = new Dog();
    const Animal *i    = new Cat();

    std::cout << j->getType() << " " << std::endl;
    std::cout << i->getType() << " " << std::endl;

    i->makeSound();
    j->makeSound();
    meta->makeSound();

    std::cout << "\n--- WrongTests ---" << std::endl;
    const WrongAnimal *wrong = new WrongCat();
    wrong->makeSound();

    std::cout << "\n--- Cleanup ---" << std::endl;
    delete j;
    delete i;
    delete meta;
    delete wrong;

    return 0;
}
