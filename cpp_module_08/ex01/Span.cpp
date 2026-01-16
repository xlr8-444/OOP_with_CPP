#include "Span.hpp"

Span::Span() : element_size(10000)
{
    std::cout << "default constructor for Span called" << std::endl;
}

Span::Span(unsigned int size) : element_size(size)
{
    std::cout << "parameterize constructor for Span called" << std::endl;
}

Span::Span(const Span &other)
{
    std::cout << "copy constructor for Span called" << std::endl;
    *this = other;
}

Span &Span::operator=(const Span &other)
{
    std::cout << "assignment operator for Span called" << std::endl;
    if (this != &other)
    {
        nums = other.nums;
        element_size = other.element_size;
    }
    return (*this);
}

Span::~Span()
{
    std::cout << "destructor for Span called" << std::endl;
}

void Span::addNumber(int numToAdd)
{
    if (nums.size() >= element_size)
        throw std::out_of_range("you can't add more elements");
    nums.push_back(numToAdd);
}

int Span::shortestSpan() const
{
    if (nums.size() < 2)
        throw std::out_of_range("you need at least 2 elements");
    std::vector<int> tmp = nums;
    std::sort(tmp.begin(), tmp.end());
    int smallesSpan = INT_MAX;
    int difference = 0;
    for (size_t i = 1; i != tmp.size(); i++)
    {
        difference = tmp[i] - tmp[i - 1];
        if (difference < smallesSpan)
            smallesSpan = difference;
    }
    return smallesSpan;
}

int Span::longestSpan() const
{
    if (nums.size() < 2)
        throw std::out_of_range("you need at least 2 elements");
    std::vector<int> tmp = nums;
    std::sort(tmp.begin(), tmp.end());
    int first, second;
    first = tmp[tmp.size() - 1];
    second = tmp[0];
    return (first - second);
}

void Span::printer() {
    for (std::vector<int>::iterator i = nums.begin() ; i!= nums.end(); i++) {
        std::cout << "{ "<< *i << " }";
    }
    std::cout << std::endl;
}