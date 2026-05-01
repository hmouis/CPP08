#include "Span.hpp"
#include <algorithm>

Span::Span() {}
Span::Span(unsigned int N): N(N) {}
Span::~Span() {}
Span::Span(const Span& other)
{
    N = other.N;
    arr = other.arr;
}
Span& Span::operator=(const Span& other)
{
    if (this == &other)
        return *this;
    N = other.N;
    arr = other.arr;
    return *this;
}

void Span::addNumber(int n)
{
    if (arr.size() == N)
        throw std::runtime_error("Span is full");
    arr.push_back(n);
}

int Span::shortestSpan()
{
    if (arr.size() <= 1)
        throw std::runtime_error("Span has less than 2 elements");
    std::sort(arr.begin(), arr.end());
    std::vector<int>::iterator it = arr.begin();
    int shortestSpan = *(it + 1) - *it;
    for (it = arr.begin(); it != arr.end(); it++)
    {
        if (it + 1 != arr.end() && (*(it + 1) - *it) < shortestSpan)
            shortestSpan = *(it + 1) - *it;  
    }
    return shortestSpan;
}

int Span::longestSpan()
{
    if (arr.size() <= 1)
        throw std::runtime_error("Span has less than 2 elements");
    std::sort(arr.begin(), arr.end());
    return *arr.rbegin() - *arr.begin();
}