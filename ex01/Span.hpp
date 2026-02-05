#pragma once

# include <algorithm>
# include <string>
# include <iostream>
# include <iomanip>
# include <exception>
# include <vector>

class Span
{
    private :
        std::vector<int> _v;
        unsigned int     _N;
        
    public :
        Span();
        Span(unsigned int N);
        Span(const Span& copy);
        Span& operator=(const Span& src);
        ~Span();

        void addNumber(int n);
        void addNumber(std::vector<int>::iterator begin, std::vector<int>::iterator end);
        int  shortestSpan();
        int  longestSpan();

        class FullContainerException : public std::exception
        {
            public :
                virtual const char *what() const throw()
                {
                    return ("Container full");
                }
        };

        class NotEnoughNumbersException : public std::exception
        {
            public :
                virtual const char *what() const throw()
                {
                    return ("Not enough number in the container");
                }
        };
};