#include "Base.hpp"

Base::~Base() {};

void identify(Base *p)
{
    if (dynamic_cast<A *>(p))
        std::cout << "A" << std::endl;
    else if (dynamic_cast<B *>(p))
        std::cout << "B" << std::endl;
    else if (dynamic_cast<C *>(p))
        std::cout << "C" << std::endl;
}

Base *generate(void)
{
    std::srand(std::time(0));
    int rndom = std::rand() % 3;
    if (rndom == 0)
        return (new A);
    if (rndom == 1)
        return (new B);
    return (new C);
}

void identify(Base &p)
{
    try
    {
        (void) dynamic_cast<A &>(p);
        std::cout << "A" << std::endl;
        return;
    }
    catch (...)
    {
    }

    try
    {
        (void) dynamic_cast<B &>(p);
        std::cout << "B" << std::endl;
        return;
    }
    catch (...)
    {
    }

    try
    {
        (void) dynamic_cast<C &>(p);
        std::cout << "C" << std::endl;
        return;
    }
    catch (...)
    {
    }
}
