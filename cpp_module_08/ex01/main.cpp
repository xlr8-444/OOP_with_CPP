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
//     std::cout << stack.shortestSpan() << std::endl;
//     std::cout << stack.longestSpan() << std::endl;
// } 

int main()
{
    // Vector
    std::vector<int> vec;
    vec.push_back(1);
    vec.push_back(2);
    vec.push_back(3);
    vec.push_back(4);
    vec.push_back(5);

    // List
    std::list<int> lst;
    lst.push_back(6);
    lst.push_back(7);
    lst.push_back(8);
    lst.push_back(9);
    lst.push_back(10);

    // Deque
    std::deque<int> deq;
    deq.push_back(11);
    deq.push_back(12);
    deq.push_back(13);
    deq.push_back(14);
    deq.push_back(15);

    // Array (this one works the same in C++98)
    int arr[] = {16, 17, 18, 19, 20};

    Span sp(20);
    try {    
        sp.fillStack(vec.begin(), vec.end());   // vector iterator
        sp.printer();
        sp.fillStack(lst.begin(), lst.end());   // list iterator
        sp.printer();
        sp.fillStack(deq.begin(), deq.end());   // deque iterator
        sp.printer();
        sp.fillStack(arr, arr + 5);             // pointer (also an iterator!)
        sp.printer();
    }
    catch (std::exception &ex) {
        std::cout << ex.what() << std::endl;
    }
    return 0;
}