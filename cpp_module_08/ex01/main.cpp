#include "Span.hpp"

int main()
{
    std::list<long long int> vec;
    long long int start = 0;
    long long int end = 10000;
    srand(time(NULL));
    for (long long int i = start ; i < end; i++)
        vec.push_back(rand());
    Span sp(end - start);
    try {    
        sp.fillStack(vec.begin(), vec.end());
        std::cout << sp.shortestSpan() << std::endl;
        std::cout << sp.longestSpan() << std::endl;
    }
    catch (std::exception &ex) {
        std::cout << ex.what() << std::endl;
    }


    Span stack(end - start);
    for (int i = start; i < end; i++) {
        try {
            stack.addNumber(rand());
        }
        catch (std::exception &ex) {
            std::cout << ex.what() << std::endl;
            break;
        }
    }
    try {
        std::cout << stack.shortestSpan() << std::endl;
        std::cout << stack.longestSpan() << std::endl;
    }
    catch (std::exception &ex) {
        std::cout << ex.what() << std::endl;
    }
    return 0;
}