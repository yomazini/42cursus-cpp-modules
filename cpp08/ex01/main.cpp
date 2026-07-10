#include <cstdlib>

#include "Span.hpp"
 
int main()
{
    std::cout << "--- subject example ---" << std::endl;
    {
        Span span = Span(5);
        span.addNumber(6);
        span.addNumber(3);
        span.addNumber(17);
        span.addNumber(9);
        span.addNumber(11);
        std::cout << span.shortestSpan() << std::endl;
        std::cout << span.longestSpan() << std::endl;
    }

    std::cout << "--- overflow test ---" << std::endl;
    {
        Span span = Span(3);
        span.addNumber(1);
        span.addNumber(2);
        span.addNumber(3);
        try
        {
            span.addNumber(4);
        }
        catch (const std::exception &error)
        {
            std::cerr << error.what() << std::endl;
        }
    }

    std::cout << "--- too few elements test ---" << std::endl;
    {
        Span span = Span(5);
        span.addNumber(42);
        try
        {
            std::cout << span.shortestSpan() << std::endl;
        }
        catch (const std::exception &error)
        {
            std::cerr << error.what() << std::endl;
        }
        try
        {
            std::cout << span.longestSpan() << std::endl;
        }
        catch (const std::exception &error)
        {
            std::cerr << error.what() << std::endl;
        }
    }

    std::cout << "--- addNumbers range test ---" << std::endl;
    {
        Span span = Span(6);
        span.addNumber(100);
        std::vector<int> batch;
        batch.push_back(5);
        batch.push_back(67);
        batch.push_back(9);
        batch.push_back(1);
        batch.push_back(3);
        span.addNumbers(batch.begin(), batch.end());
        std::cout << "shortest: " << span.shortestSpan() << std::endl;
        std::cout << "longest: " << span.longestSpan() << std::endl;
        try
        {
            span.addNumbers(batch.begin(), batch.end());
        }
        catch (const std::exception &error)
        {
            std::cerr << error.what() << std::endl;
        }
    }

    std::cout << "--- 10000 numbers test ---" << std::endl;
    {
        Span span = Span(10000);
        std::srand(1337);
        for (int i = 0; i < 10000; i++)
            span.addNumber(std::rand());
        std::cout << "shortest: " << span.shortestSpan() << std::endl;
        std::cout << "longest: " << span.longestSpan() << std::endl;
    }

    std::cout << "--- copy test ---" << std::endl;
    {
        Span original = Span(3);
        original.addNumber(10);
        original.addNumber(20);
        original.addNumber(30);
        Span copy(original);
        std::cout << "copy shortest: " << copy.shortestSpan() << std::endl;
        std::cout << "copy longest: " << copy.longestSpan() << std::endl;
    }
    return 0;
}
