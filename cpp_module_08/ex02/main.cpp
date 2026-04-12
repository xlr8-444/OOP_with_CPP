#include "MutantStack.hpp"


int main() {
    MutantStack<int> s;

    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    std::cout << "Top: " << s.top() << std::endl;
    std::cout << "Size: " << s.size() << std::endl;
    s.pop();
    std::cout << "Top after pop: " << s.top() << std::endl;
    MutantStack<int>::iterator it = s.begin();
    MutantStack<int>::iterator ite = s.end();
    ++it;
    --it;
    while (it != ite)
    {
        std::cout << *it << std::endl;
        ++it;
    }
    while (!s.empty()) {
        std::cout << "Popping: " << s.top() << std::endl;
        s.pop();
    }
    std::cout << "is empty"<< std::endl;
    return 0;
}