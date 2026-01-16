#include "Base.hpp"

int main() {
    try {
        Base *ptr = generate();
        identify(ptr);
        identify(*ptr);
        delete ptr;
    }
    catch (std::exception &ex) {
        std::cout << ex.what() << std::endl;
    }
}