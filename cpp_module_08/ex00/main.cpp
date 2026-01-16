#include "easyfind.hpp"


int main() {
    std::vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);
    v.insert(v.begin(), 5);
    try {
        std::vector<int>::iterator i = easyfind(v, 4) ;
        std::cout << *i << std::endl;
    }
    catch (std::exception &ex) {
        std::cout << ex.what() << std::endl;
    }
    v.pop_back();
    for (std::vector<int>::iterator i = v.begin(); i != v.end(); i++)
        std::cout << *i << std::endl;
    try {
        std::vector<int>::iterator i = easyfind(v, 4) ;
        std::cout << *i << std::endl;
    }
    catch (std::exception &ex) {
        std::cout << ex.what() << std::endl;
    }
    std::list<int> l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);
    l.push_back(4);
    try {
        std::list<int>::iterator p = easyfind(l, 4) ;
        std::cout << *p << std::endl;
    }
    catch (std::exception &ex) {
        std::cout << ex.what() << std::endl;
    }
}

