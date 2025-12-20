#include "Cat.hpp"
#include "Dog.hpp"

int main()
{
    int           N = 4;
    const Animal *j = new Dog();
    const Animal *i = new Cat();
    delete j;
    delete i;

    std::cout << "---------------------" << std::endl;

    Animal *animals[N];
    for (int k = 0; k < N / 2; k++)
        animals[k] = new Dog();
    for (int k = N / 2; k < N; k++)
        animals[k] = new Cat();

    for (int k = 0; k < N; k++)
        delete animals[k];

    std::cout << "---------------------" << std::endl;
    std::cout << "deep copy testing " << std::endl;
    Dog basic;
    basic.getBrain()->ideas[0] = "Original";
    {
        Dog tmp                  = basic;
        tmp.getBrain()->ideas[0] = "Stolen";
    }

    std::cout << "Original should be 'Original': " << basic.getBrain()->ideas[0]
              << std::endl;

    return 0;
}
