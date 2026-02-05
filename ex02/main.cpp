#include "MutantStack.hpp"

int main()
{
    std::cout << "=== Test basique (stack behavior) ===" << std::endl;

    MutantStack<int> mstack;
    mstack.push(5);
    mstack.push(17);

    std::cout << "Top: " << mstack.top() << std::endl;

    mstack.pop();
    std::cout << "Size after pop: " << mstack.size() << std::endl;

    mstack.push(3);
    mstack.push(5);
    mstack.push(737);
    mstack.push(0);

    std::cout << "\n=== Iteration test ===" << std::endl;

    MutantStack<int>::iterator it = mstack.begin();
    MutantStack<int>::iterator ite = mstack.end();

    while (it != ite)
    {
        std::cout << *it << std::endl;
        ++it;
    }

    std::cout << "\n=== Copy test ===" << std::endl;

    std::stack<int> s(mstack); // doit compiler
    std::cout << "Copied stack size: " << s.size() << std::endl;

    std::cout << "\n=== Const iterator test ===" << std::endl;

    const MutantStack<int> constStack = mstack;
    for (MutantStack<int>::const_iterator cit = constStack.begin();
         cit != constStack.end(); ++cit)
    {
        std::cout << *cit << std::endl;
    }

    return 0;
}