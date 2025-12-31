#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {
    std::cout << "default constructor for ScalarConverter has been called." << std::endl;
}

ScalarConverter::~ScalarConverter() {
    std::cout << "destructor for ScalarConverter has been called." << std::endl;
}

ScalarConverter &ScalarConverter::operator=(const ScalarConverter &other) {
    (void)other;
    std::cout << "copy assigment operator for ScalarConverter has been called." << std::endl;
    return (*this);
}

ScalarConverter::ScalarConverter(const ScalarConverter &other) {
    (void)other;
    std::cout << "copy costructor for ScalarConverter has been called." << std::endl;
}


void print_char(double &value)
{
    std::cout << "char: ";
    if (std::isnan(value) || std::isinf(value) || value < 0 || value > 127)
        std::cout << "impossible" << std::endl;
    else if (!std::isprint(static_cast<char>(value)))
        std::cout << "Non displayable" << std::endl;
    else
        std::cout << "'" << static_cast<char>(value) << "'" << std::endl;
}

void print_int(double &value)
{
    std::cout << "int: ";
    if (std::isnan(value) || std::isinf(value) || value < std::numeric_limits<int>::min() \
     || value > std::numeric_limits<int>::max())
        std::cout << "impossible" << std::endl;
    else
        std::cout << static_cast<int>(value) << std::endl;
}


void print_float(double &value)
{
    std::cout << "float: " ;
    float f = static_cast<float>(value);
    if (std::isnan(f))
        std::cout << "nanf" << std::endl;
    else if (std::isinf(f))
    {
        if (value > 0)
            std::cout << "+inff" << std::endl;
        else
            std::cout << "-inff" << std::endl;
    }
    else {
        std::cout << f;
        if (f == static_cast<int>(f))
            std::cout << ".0";
        std::cout << 'f' << std::endl;
    }
}


void print_double(double &value)
{
    std::cout << "double: " ;
    if (std::isnan(value))
        std::cout << "nan" << std::endl;
    else if (std::isinf(value))
    {
        if (value > 0)
            std::cout << "+inf" << std::endl;
        else
            std::cout << "-inf" << std::endl;  
    }
    else
    {
        std::cout << value;
        if (value == static_cast<int>(value))
            std::cout << ".0";
        std::cout << std::endl;
    }
}

/*
NUN in float (same gos for double )
Sign bit: 1 bit (can be 0 or 1)
Exponent: 8 bits (all 1s = 11111111)
Mantissa: 23 bits (non-zero)
1 11111111 101000000000...

same as nun but the mantissa = 0
0 11111111 000000...
0 pos
1 nega
*/

void ScalarConverter::convert(const std::string &str) {
    double value = 0.0;

    if (str.length() == 1 && !std::isdigit(str[0]) && std::isprint(str[0]))
        value = static_cast<double>(str[0]);
    else
    {
        if (str == "nan" || str == "nanf")
            value = std::numeric_limits<double>::quiet_NaN();
        else if (str == "+inf" || str == "+inff")
            value = std::numeric_limits<double>::infinity();
        else if (str == "-inf" || str == "-inff")
            value = -std::numeric_limits<double>::infinity();
        else
        {
            char* endptr;
            value = std::strtod(str.c_str(), &endptr);
            if (endptr == str.c_str() || (*endptr != 'f' && *endptr != '\0') || (*endptr == 'f' && *(endptr + 1) != '\0'))
            {
                std::cout << "char: impossible" << std::endl;
                std::cout << "int: impossible" << std::endl;
                std::cout << "float: impossible" << std::endl;
                std::cout << "double: impossible" << std::endl;
                return ;
            }   
        }
    }
    print_char(value);
    print_int(value);
    print_float(value);
    print_double(value);
}