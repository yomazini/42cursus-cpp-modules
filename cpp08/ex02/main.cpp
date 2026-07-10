#include <list>

#include "MutantStack.hpp"

int main()
{ 
    std::cout << "--- MutantStack ---" << std::endl;
    {
        MutantStack<int> mstack;
        mstack.push(5);
        mstack.push(17);
        std::cout << mstack.top() << std::endl;
        mstack.pop();
        std::cout << mstack.size() << std::endl;
        mstack.push(3);
        mstack.push(5);
        mstack.push(737);
        mstack.push(0);
        MutantStack<int>::iterator it = mstack.begin();
        MutantStack<int>::iterator ite = mstack.end();
        ++it;
        --it;
        while (it != ite)
        {
            std::cout << *it << std::endl;
            ++it;
        }
        std::stack<int> s(mstack);
    }

    std::cout << "--- std::list ---" << std::endl;
    {
        std::list<int> mlist;
        mlist.push_back(5);
        mlist.push_back(17);
        std::cout << mlist.back() << std::endl;
        mlist.pop_back();
        std::cout << mlist.size() << std::endl;
        mlist.push_back(3);
        mlist.push_back(5);
        mlist.push_back(737);
        mlist.push_back(0);
        std::list<int>::iterator it = mlist.begin();
        std::list<int>::iterator ite = mlist.end();
        ++it;
        --it;
        while (it != ite)
        {
            std::cout << *it << std::endl;
            ++it;
        }
    }

    std::cout << "--- copy & assign ---" << std::endl;
    {
        MutantStack<int> original;
        original.push(10);
        original.push(20);
        original.push(30);
        MutantStack<int> copy(original);
        MutantStack<int> assigned;
        assigned = original;
        std::cout << "copy top: " << copy.top() << std::endl;
        std::cout << "assigned top: " << assigned.top() << std::endl;
        original.pop();
        std::cout << "original top after pop: " << original.top() << std::endl;
        std::cout << "copy top unchanged: " << copy.top() << std::endl;
    }

    std::cout << "--- reverse iteration ---" << std::endl;
    {
        MutantStack<int> mstack;
        mstack.push(1);
        mstack.push(2);
        mstack.push(3);
        MutantStack<int>::reverse_iterator rit = mstack.rbegin();
        MutantStack<int>::reverse_iterator rite = mstack.rend();
        while (rit != rite)
        {
            std::cout << *rit << std::endl;
            ++rit;
        }
    }
    return 0;
}
