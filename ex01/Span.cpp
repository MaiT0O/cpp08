#include "Span.hpp"

Span::Span() : _N(0)
{
}

Span::Span(unsigned int N) : _N(N)
{
}

Span::Span(const Span& copy) : _v(copy._v), _N(copy._N)
{
}

Span& Span::operator=(const Span& src)
{
    if (this != &src)
    {
        _N = src._N;
        _v = src._v;
    }
    return (*this);
}

Span::~Span()
{
}

void Span::addNumber(int n)
{
    if (_v.size() >= _N)
        throw FullContainerException();
    _v.push_back(n);
}

void Span::addNumber(std::vector<int>::iterator begin, std::vector<int>::iterator end)
{
    if (_v.size() + std::distance(begin, end) > _N)
        throw NotEnoughNumbersException();
    _v.insert(_v.end(), begin, end);
}

int Span::shortestSpan()
{
    if (_v.size() <= 1)
        throw NotEnoughNumbersException();
    std::vector<int> tmp = _v;
    std::sort(tmp.begin(), tmp.end());
    int min = tmp[1] - tmp[0];
    for (unsigned int i = 1; i < tmp.size(); i++)
    {
        if (tmp[i] - tmp[i - 1] < min)
            min = tmp[i] - tmp[i - 1];
    }
    return (min);
}

int Span::longestSpan()
{
    if (_v.size() <= 1)
        throw NotEnoughNumbersException();
    std::vector<int> tmp = _v;
    std::sort(tmp.begin(), tmp.end());
    int max = tmp[tmp.size() - 1] - tmp[0];
    return (max);
}