
#include "PmergeMe.hpp"

int main(int ac, char **av)
{
    PmergeMe sorter(ac, av);
    clock_t  t1 = clock();
    sorter.sortWithVec();
    clock_t t2 = clock();
    clock_t t3 = clock();
    sorter.sortWithDeq();
    clock_t t4 = clock();
    sorter.showResult();
    double elapsed1 = static_cast<double>(t2 - t1) / CLOCKS_PER_SEC * 1000000;
    double elapsed2 = static_cast<double>(t4 - t3) / CLOCKS_PER_SEC * 1000000;
    std::cout << "Time to process a range of " << ac - 1
              << " elements with std::vector: " << std::fixed
              << std::setprecision(6) << elapsed1 << " us\n";
    std::cout << "Time to process a range of " << ac - 1
              << " elements with std::deque : " << std::setprecision(6)
              << elapsed2 << " us\n";
}
