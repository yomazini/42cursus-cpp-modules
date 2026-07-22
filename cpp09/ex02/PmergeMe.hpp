
#ifndef PMERGEME_HPP
#define PMERGEME_HPP

#include <algorithm>
#include <ctime>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <sstream>
#include <vector>

class PmergeMe
{
private:
    std::vector<int> arr;
    std::vector<int> resVec;
    std::deque<int>  dq;
    std::deque<int>  resDq;
    int              straggler;
    bool             hasOdd;
    std::vector<int> jacobSeq;
    PmergeMe();

public:
    PmergeMe(int ac, char **av);
    ~PmergeMe();
    PmergeMe(const PmergeMe &src);
    PmergeMe        &operator=(const PmergeMe &src);
    std::vector<int> getArr(void) const;
    std::deque<int>  getDq(void) const;
    void             sortWithVec(void);
    void             sortWithDeq(void);
    void             buildJacob(void);
    void             showResult(void) const;
};

#endif
