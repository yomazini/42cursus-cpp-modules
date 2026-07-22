#include "BitcoinExchange.hpp"

int main(int ac, char **av)
{
    if (ac != 2)
    {
        std::cerr << "Error: could not open file." << '\n';
        return (1);
    }
    BitcoinExchange btc;
    try
    {
        btc.loadDatabase("data.csv");
        btc.processInput(std::string(av[1]));
    }
    catch (const std::exception &e)
    {
        std::cerr << "Error : " << e.what() << '\n';
        return 1;
    }
}
