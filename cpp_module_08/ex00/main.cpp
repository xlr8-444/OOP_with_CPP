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


// 
int main() {
    int min = 0;
    int max = 100;
    int number_to_find = 55;
    std::cout << "the number we look for : " << number_to_find << std::endl;
    std::cout << "the range " << min << " <= X < "<< max << std::endl;
    std::vector<int> l;
    for (int i = min; i < max; i++)
        l.push_back(i);
    const std::vector<int> v = l;
    try {
        std::vector<int>::const_iterator i = easyfind(v , number_to_find) ;
        std::cout << "the number " << *i << " was found" << std::endl;
    }
    catch (std::exception &ex) {
        std::cout << ex.what() << std::endl;
    }
    // std::list<int> lis;
    // for (int i = min; i < max; i++)
    //     lis.push_back(i);
    // try {
    //     std::list<int>::iterator i = easyfind(lis, number_to_find);
    //     std::cout << "the number " << *i << " was found" << std::endl;
    // }
    // catch (std::exception &ex) {
    //     std::cout << ex.what() << std::endl;
    // }
}