#pragma once

# include <algorithm>
# include <string>
# include <iostream>
# include <iomanip>
# include <exception>
# include <stack>

template <typename T>
class MutantStack : public std::stack<T>
{
    public:
        MutantStack<T>() {};
        MutantStack<T>(const MutantStack<T>& copy) : std::stack<T>(copy) {}
        MutantStack<T>& operator=(const MutantStack<T>& src) {
            if (this != &src)
            {
                std::stack<T>::operator=(src);
            }
            return (*this);
        }
        ~MutantStack<T>() {};

        typedef typename std::stack<T>::container_type::iterator iterator;
        typedef typename std::stack<T>::container_type::const_iterator const_iterator;

        iterator begin() {return this->c.begin();}
        iterator end() {return this->c.end();}

        const_iterator begin() const {return this->c.begin();}
        const_iterator end() const {return this->c.end();}
};