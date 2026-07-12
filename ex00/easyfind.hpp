#ifndef easyfind_hpp
#define easyfind_hpp

#include <iostream>
#include <algorithm>
#include <iterator>

template <typename T>

typename T::iterator easyfind(T &c, int n)
{
    typename T::iterator it = std::find(c.begin(), c.end(), n);
    if (it == c.end())
        return c.end();
    return it;
}

#endif