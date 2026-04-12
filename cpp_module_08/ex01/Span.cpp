#include "Span.hpp"

Span::Span() : max_size(10000) {
}

Span::Span(unsigned int size) : max_size(size) {
}

Span::Span(const Span &other) {
    std::cout << "[COPY CONSTRUCTOR CALLED]\n";
    *this = other;
}

Span &Span::operator=(const Span &other) {
    std::cout << "[ASSIGNMENT OPERATOR CALLED]\n";
    if (this != &other)
    {
        nums = other.nums;
        max_size = other.max_size;
    }
    return (*this);
}

Span::~Span() {
}

void Span::addNumber(int numToAdd)
{
    if (nums.size() >= max_size)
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
    int distance = 0;
    for (size_t i = 1; i != tmp.size(); i++)
    {
        distance = tmp[i] - tmp[i - 1];
        if (distance < smallesSpan)
            smallesSpan = distance;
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

