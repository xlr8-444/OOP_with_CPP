#ifndef SCALARCONVERTER
#define SCALARCONVERTER

#include <iostream>
#include <string>
#include <cmath>    // isnan, isinf
#include <limits>   // numeric_limits
#include <cstdlib>  // strtod
#include <cctype>   // isdigit, isprint

class ScalarConverter {
    private :
        ScalarConverter();
        ~ScalarConverter();
        ScalarConverter &operator=(const ScalarConverter &other);
        ScalarConverter(const ScalarConverter &other);
    public :
        static void convert(const std::string &str);  
};

    void print_char(double &value);
    void print_int(double &value);
    void print_float(double &value);
    void print_double(double &value);

#endif