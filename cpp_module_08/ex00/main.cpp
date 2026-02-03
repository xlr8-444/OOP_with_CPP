#include "easyfind.hpp"

// Sequence containers  vector/deque/list/queue/stack/priority_queue
// Associative containers map/set/multimap/multiset
// v.size();        // number of elements
// v.capacity();    // allocated slots
// v.empty();       // true if size == 0
// v.max_size();    // theoretical limit
// v.reserve(100);  // allocate capacity, size unchanged
// v.shrink_to_fit(); // request to free unused capacity
// v[i];        // fast, no check (UB if out of range)
// v.at(i);     // bounds-checked (throws exception)
// v.front();   // first element
// v.back();    // last element
// v.data();    // raw pointer to internal array
// int* p = v.data();  // like a C array
// v.push_back(x);           // add at end
// v.emplace_back(args...);  // construct in place (faster)
// v.pop_back();   // remove last
// v.clear();      // remove all elements (capacity stays)
// v.insert(pos, value);        // insert one
// v.insert(pos, n, value);     // insert n copies
// v.insert(pos, first, last);  // insert range
// v.erase(pos);                // erase one
// v.erase(first, last);        // erase range



int main() {
    std::vector<int> v;
    int min = 0;
    int max = 10;
    int random_number = 55;
    for (int i = min; i < max; i++)
        v.push_back(i);
    try {
        std::cout << "the number we look for : " << random_number << std::endl;
        std::cout << "the range " << min << " <= x <= "<< max << std::endl;
        std::vector<int>::iterator i = easyfind(v , random_number) ;
        std::cout << "the number " << *i << " was fould" << std::endl;
    }
    catch (std::exception &ex) {
        std::cout << ex.what() << std::endl;
    }
}