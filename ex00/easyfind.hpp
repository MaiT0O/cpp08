#pragma once

# include <algorithm>
# include <string>
# include <iostream>
# include <iomanip>
# include <exception>

class notFoundExeption : public std::exception
{
    public :
        virtual const char* what() const throw()
        {
            return ("Number not found");
        }
};

template <typename T>
typename T::iterator easyfind(T& array, int c)
{
    typename T::iterator it = std::find(array.begin(), array.end(), c);

    if (it == array.end())
        throw notFoundExeption();
    return (it);
}