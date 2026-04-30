#include "easyfind.hpp"
#include <vector>
#include <list>
#include <stack>


int main()
{
    std::vector<int> v ;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(0);
    std::list<int> l;
    l.push_back(12);
    l.push_back(-23);
    l.push_back(14);
    l.push_back(50);

    if (!easyfind(v, 3))
        std::cout << "Success" << std::endl;
    else
        std::cout << "Failed" << std::endl;
    if (!easyfind(l, 3))
        std::cout << "Success" << std::endl;
    else
        std::cout << "Failed" << std::endl;
    




    return 0;
}