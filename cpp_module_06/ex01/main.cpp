#include "Serializer.hpp"


int main() {
    Data file;
    file.name = "mohamed";
    file.age = 21;
    Data *ptr_1 = &file;
    uintptr_t value = Serializer::serialize(ptr_1);
    Data *ptr_2 = Serializer::deserialize(value);
    if (ptr_1 == ptr_2) {
        std::cout << "they have the same address" << std::endl;
        std::cout << "ptr_1 = " << ptr_1 << std::endl;
        std::cout << "ptr_2 = " << ptr_2 << std::endl;
        std::cout << "ptr_1 name : " << ptr_1->name << std::endl;
        std::cout << "ptr_1 age : " << ptr_1->age << std::endl;
        std::cout << "ptr_2 name : " << ptr_2->name << std::endl;
        std::cout << "ptr_2 age : " << ptr_2->age << std::endl;
    }
    else
        std::cout << "something wont wrong" << std::endl;
}