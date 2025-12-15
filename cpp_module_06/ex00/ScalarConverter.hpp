#ifndef SCALARCONVERTER
#define SCALARCONVERTER

#include <string>

class ScalarConverter {
    private :
        ScalarConverter();
        ~ScalarConverter();
        ScalarConverter &operator=(const ScalarConverter &other);
        ScalarConverter(const ScalarConverter &other);
    public :
        static void convert(const std::string &str);
}

#endif