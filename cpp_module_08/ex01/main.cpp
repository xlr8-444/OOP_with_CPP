#include "Span.hpp"


// int main() {
//     Span stack(10000);
//     srand(time(NULL));
//     for (int i = 0; i < 10000; i++) {
//         try {
//             stack.addNumber(rand());
//         }
//         catch (std::exception &ex) {
//             std::cout << ex.what() << std::endl;
//             break;
//         }
//     }
//     try {
//         // std::cout << stack.shortestSpan() << std::endl;
//         std::cout << stack.longestSpan() << std::endl;
//     }
//     catch (std::exception &ex) {
//         std::cout << ex.what() << std::endl;
//     }
// } 
// int main()
// {
// Span sp = Span(5);
// sp.addNumber(6);
// sp.addNumber(3);
// sp.addNumber(17);
// sp.addNumber(9);
// sp.addNumber(11);
// std::cout << sp.shortestSpan() << std::endl;
// std::cout << sp.longestSpan() << std::endl;
// return 0;
// }
int main()
{
    // Vector
    std::vector<long long int> vec;
    long long int start = 0;
    long long int end = 5;
    srand(time(NULL));
    for (long long int i = start ; i < end; i++)
        vec.push_back(rand());
    Span sp(end - start);
    Span l;
    l = sp;
    try {    
        sp.fillStack(vec.begin(), vec.end());
        sp.printer();
        std::cout << sp.shortestSpan() << std::endl;
        std::cout << sp.longestSpan() << std::endl;
    }
    catch (std::exception &ex) {
        std::cout << ex.what() << std::endl;
    }

    return 0;
}