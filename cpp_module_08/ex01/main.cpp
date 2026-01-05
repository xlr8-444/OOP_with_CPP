#include "Span.hpp"


int main() {
    Span stack(10000);
    srand(time(NULL));
    for (int i = 0; i < 10000; i++) {
        try {
            stack.addNumber(rand());
        }
        catch (std::exception &ex) {
            std::cout << ex.what() << std::endl;
            break;
        }
    }
    std::cout << stack.shortestSpan() << std::endl;
    std::cout << stack.longestSpan() << std::endl;
} 