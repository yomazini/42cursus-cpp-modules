#include "PmergeMe.hpp"

bool isPositiveNum(std::string s)
{
    if (s[0] == '\0')
        return (false);
    for (int i = 0; s[i]; i++)
    {
        if (!(s[i] >= '0' && s[i] <= '9'))
            return (false);
    }
    return (true);
}

void displayVec(std::vector<int> v, size_t len, std::string label)
{
    std::cout << label << ":\t";
    for (size_t i = 0; i < len; i++)
    {
        std::cout << v[i];
        if (i + 1 != len)
            std::cout << ' ';
    }
    std::cout << "\n";
}

void PmergeMe::buildJacob(void)
{
    long a = 1;
    long b = 3;
    long n;

    this->jacobSeq.push_back(static_cast<int>(b));
    while (1)
    {
        n = b + (2 * a);
        if (n > std::numeric_limits<int>::max())
            break;
        this->jacobSeq.push_back(static_cast<int>(n));
        a = b;
        b = n;
    }
}

PmergeMe::PmergeMe(int ac, char **av)
{
    this->hasOdd = false;
    if (ac == 1)
    {
        std::cerr << "Insufficient parameters\n"
                  << "Usage : " << av[0] << " <positive integer sequence>\n";
        exit(1);
    }
    if (ac % 2 != 1)
        this->hasOdd = true;
    for (int i = 1; av[i]; i++)
    {
        int               val;
        std::string       arg = std::string(av[i]);
        std::stringstream ss(arg);
        ss >> val;
        if (!isPositiveNum(std::string(av[i])) || ss.fail())
        {
            std::cerr << "\"" << av[i] << "\" : not a valid integer\n";
            exit(1);
        }
        if (val <= 0)
        {
            std::cerr << "\"" << av[i] << "\" : not a positive integer\n";
            exit(1);
        }
        this->dq.push_back(val);
        this->arr.push_back(val);
    }
    displayVec(this->arr, this->arr.size(), "Before");
    if (this->hasOdd && this->arr.size() > 1)
    {
        this->straggler = this->dq.back();
        this->dq.pop_back();
        this->arr.pop_back();
    }
    buildJacob();
}

void mergeVecPairs(std::vector<std::vector<int> > &pairs,
                   int                             lo,
                   int                             mid,
                   int                             hi)
{
    int sz1 = mid - lo + 1;
    int sz2 = hi - mid;

    std::vector<std::vector<int> > left(sz1);
    std::vector<std::vector<int> > right(sz2);
    for (int i = 0; i < sz1; i++)
        left[i] = pairs[i + lo];
    for (int i = 0; i < sz2; i++)
        right[i] = pairs[i + mid + 1];
    int i = 0, j = 0, k = lo;
    while (i < sz1 && j < sz2)
    {
        if (left[i][0] < right[j][0])
            pairs[k++] = left[i++];
        else
            pairs[k++] = right[j++];
    }
    while (i < sz1)
        pairs[k++] = left[i++];
    while (j < sz2)
        pairs[k++] = right[j++];
}

void mergeDeqPairs(std::deque<std::deque<int> > &pairs, int lo, int mid, int hi)
{
    int sz1 = mid - lo + 1;
    int sz2 = hi - mid;

    std::deque<std::deque<int> > left(sz1);
    std::deque<std::deque<int> > right(sz2);
    for (int i = 0; i < sz1; i++)
        left[i] = pairs[i + lo];
    for (int i = 0; i < sz2; i++)
        right[i] = pairs[i + mid + 1];
    int i = 0, j = 0, k = lo;
    while (i < sz1 && j < sz2)
    {
        if (left[i][0] < right[j][0])
            pairs[k++] = left[i++];
        else
            pairs[k++] = right[j++];
    }
    while (i < sz1)
        pairs[k++] = left[i++];
    while (j < sz2)
        pairs[k++] = right[j++];
}

void msortVec(std::vector<std::vector<int> > &pairs, int lo, int hi)
{
    if (lo < hi)
    {
        int mid = lo + ((hi - lo) / 2);
        msortVec(pairs, lo, mid);
        msortVec(pairs, mid + 1, hi);
        mergeVecPairs(pairs, lo, mid, hi);
    }
}

void msortDeq(std::deque<std::deque<int> > &pairs, int lo, int hi)
{
    if (lo < hi)
    {
        int mid = lo + ((hi - lo) / 2);
        msortDeq(pairs, lo, mid);
        msortDeq(pairs, mid + 1, hi);
        mergeDeqPairs(pairs, lo, mid, hi);
    }
}

std::vector<int> buildInsertOrder(std::vector<int> jacob, size_t pendLen)
{
    int idx = 1;
    int i   = 0;
    int cur = jacob[i];
    if (static_cast<size_t>(cur) > pendLen)
        cur = static_cast<int>(pendLen);
    std::vector<int> seq;
    while (seq.size() < pendLen - 1)
    {
        if (cur == idx)
        {
            idx = jacob[i++];
            cur = jacob[i];
            if (static_cast<size_t>(cur) > pendLen)
                cur = static_cast<int>(pendLen);
        }
        seq.push_back(cur);
        cur--;
    }
    return (seq);
}

void PmergeMe::showResult(void) const
{
    displayVec(this->resVec, this->resVec.size(), "After");
}

void PmergeMe::sortWithVec(void)
{
    if (this->arr.size() <= 1)
    {
        this->resVec = this->arr;
        return;
    }

    std::vector<std::vector<int> > pairs;
    size_t                         i  = this->arr.size() / 2;
    size_t                         j  = 0;
    std::vector<int>::iterator     it = this->arr.begin();
    while (j < i && it != arr.end())
    {
        std::vector<int> p;
        p.push_back(*it);
        ++it;
        p.push_back(*it);
        ++it;
        if (p[1] > p[0])
            std::swap(p[1], p[0]);
        j++;
        pairs.push_back(p);
    }

    msortVec(pairs, 0, pairs.size() - 1);

    std::vector<int>                        &mainChain = this->resVec;
    std::vector<int>                         pend;
    std::vector<std::vector<int> >::iterator itr;
    for (itr = pairs.begin(); itr != pairs.end(); ++itr)
    {
        mainChain.push_back((*itr)[0]);
        pend.push_back((*itr)[1]);
    }

    std::vector<int> seq = buildInsertOrder(this->jacobSeq, pend.size());

    if (pend.size() > 0)
    {
        mainChain.insert(mainChain.begin(), pend[0]);
    }

    for (size_t q = 0; q < seq.size(); ++q)
    {
        int                        toInsert = pend[seq[q] - 1];
        std::vector<int>::iterator pos =
            std::lower_bound(mainChain.begin(), mainChain.end(), toInsert);
        mainChain.insert(pos, toInsert);
    }

    if (this->hasOdd)
    {
        std::vector<int>::iterator pos = std::lower_bound(mainChain.begin(),
                                                          mainChain.end(),
                                                          this->straggler);
        mainChain.insert(pos, this->straggler);
    }
}

void PmergeMe::sortWithDeq(void)
{
    if (this->dq.size() <= 1)
    {
        this->resDq = this->dq;
        return;
    }

    std::deque<std::deque<int> > pairs;
    size_t                       i  = this->dq.size() / 2;
    size_t                       j  = 0;
    std::deque<int>::iterator    it = this->dq.begin();
    while (j < i && it != this->dq.end())
    {
        std::deque<int> p;
        p.push_back(*it);
        ++it;
        p.push_back(*it);
        ++it;
        if (p[1] > p[0])
            std::swap(p[1], p[0]);
        j++;
        pairs.push_back(p);
    }

    msortDeq(pairs, 0, pairs.size() - 1);

    std::deque<int>                       &mainChain = this->resDq;
    std::deque<int>                        pend;
    std::deque<std::deque<int> >::iterator itr;
    for (itr = pairs.begin(); itr != pairs.end(); ++itr)
    {
        mainChain.push_back((*itr)[0]);
        pend.push_back((*itr)[1]);
    }

    std::vector<int> seq = buildInsertOrder(this->jacobSeq, pend.size());

    if (pend.size() > 0)
        mainChain.insert(mainChain.begin(), pend[0]);

    for (size_t q = 0; q < seq.size(); ++q)
    {
        int                       toInsert = pend[seq[q] - 1];
        std::deque<int>::iterator pos =
            std::lower_bound(mainChain.begin(), mainChain.end(), toInsert);
        mainChain.insert(pos, toInsert);
    }

    if (this->hasOdd)
    {
        std::deque<int>::iterator pos = std::lower_bound(mainChain.begin(),
                                                         mainChain.end(),
                                                         this->straggler);
        mainChain.insert(pos, this->straggler);
    }
}

PmergeMe::~PmergeMe()
{
}

PmergeMe::PmergeMe(const PmergeMe &src)
{
    if (this == &src)
        return;
    *this = src;
}

std::vector<int> PmergeMe::getArr(void) const
{
    return (this->arr);
}

std::deque<int> PmergeMe::getDq(void) const
{
    return (this->dq);
}

PmergeMe &PmergeMe::operator=(const PmergeMe &src)
{
    if (this == &src)
        return *this;
    this->arr = src.getArr();
    this->dq  = src.getDq();
    return *this;
}
