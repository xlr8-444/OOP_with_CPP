#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {
    std::cout << "default constructor for ScalarConverter has been called." << std::endl;
}

ScalarConverter::~ScalarConverter() {
    std::cout << "destructor for ScalarConverter has been called." << std::endl;
}

ScalarConverter &ScalarConverter::operator=(const ScalarConverter &other) {
    std::cout << "copy assigment operator for ScalarConverter has been called." << std::endl;
    return (*this);
}

ScalarConverter::ScalarConverter(const ScalarConverter &other) {
    (void)other;
    std::cout << "copy costructor for ScalarConverter has been called." << std::endl;
}

void static ScalarConverter::convert(const std::string &str)