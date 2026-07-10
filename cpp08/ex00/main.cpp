#include <deque>
#include <list>
#include <vector>

#include "easyfind.hpp"

int main()
{
    std::cout << "--- vector test ---" << std::endl;
    {
        std::vector<int> numbers;
        numbers.push_back(56);
        numbers.push_back(6);
        numbers.push_back(4);
        numbers.push_back(-11);
        try
        {
            int found = easyfind(numbers, 1);
            std::cout << found << std::endl;
        }
        catch (const std::exception &error)
        {
            std::cerr << error.what() << std::endl;
        }
        numbers.push_back(1);
        try
        {
            int found = easyfind(numbers, 1);
            std::cout << found << std::endl;
        }
        catch (const std::exception &error)
        {
            std::cerr << error.what() << std::endl;
        }
    }

    std::cout << "--- list test ---" << std::endl;
    {
        std::list<int> numbers;
        numbers.push_back(10);
        numbers.push_back(20);
        numbers.push_back(30);
        try
        {
            int found = easyfind(numbers, 20);
            std::cout << found << std::endl;
        }
        catch (const std::exception &error)
        {
            std::cerr << error.what() << std::endl;
        }
        try
        {
            int found = easyfind(numbers, 42);
            std::cout << found << std::endl;
        }
        catch (const std::exception &error)
        {
            std::cerr << error.what() << std::endl;
        }
    }

    std::cout << "--- deque test ---" << std::endl;
    {
        std::deque<int> numbers;
        numbers.push_back(100);
        numbers.push_back(200);
        numbers.push_back(300);
        try
        {
            int found = easyfind(numbers, 300);
            std::cout << found << std::endl;
        }
        catch (const std::exception &error)
        {
            std::cerr << error.what() << std::endl;
        }
        try
        {
            int found = easyfind(numbers, 999);
            std::cout << found << std::endl;
        }
        catch (const std::exception &error)
        {
            std::cerr << error.what() << std::endl;
        }
    }
    return 0;
}
