#include "Span.hpp"

Span::Span() : element_size(10000) {
}

Span::Span(unsigned int size) : element_size(size) {
}

Span::Span(const Span &other) {
    *this = other;
}

Span &Span::operator=(const Span &other) {
    if (this != &other)
    {
        nums = other.nums;
        element_size = other.element_size;
    }
    return (*this);
}

Span::~Span() {
}

void Span::addNumber(int numToAdd)
{
    if (nums.size() >= element_size)
        throw std::out_of_range("you can't add more elements");
    nums.push_back(numToAdd);
}

long long int Span::shortestSpan() const
{
    if (nums.size() < 2)
        throw std::out_of_range("you need at least 2 elements");
    std::vector<long long int> tmp = nums;
    std::sort(tmp.begin(), tmp.end());
    long long int smallesSpan = LLONG_MAX;
    long long int distance = 0;
    for (size_t i = 1; i != tmp.size(); i++)
    {
        distance = tmp[i] - tmp[i - 1];
        if (distance < smallesSpan)
            smallesSpan = distance;
    }
    return smallesSpan;
}

long long int Span::longestSpan() const
{
    if (nums.size() < 2)
        throw std::out_of_range("you need at least 2 elements");
    std::vector<long long int> tmp = nums;
    std::sort(tmp.begin(), tmp.end());
    long long int first, second;
    first = tmp[tmp.size() - 1];
    second = tmp[0];
    return (first - second);
}

void Span::printer() {
    for (std::vector<long long int>::iterator i = nums.begin() ; i!= nums.end(); i++) {
        std::cout << "{ "<< *i << " }";
    }
    std::cout << std::endl;
}