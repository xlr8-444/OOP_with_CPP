#ifndef EASYFIND_HPP
#define EASYFIND_HPP


#include <iostream>
#include <vector>
#include <algorithm>
#include <list>
#include <map>000
#include <stdexcept>

// dependent names.
// by default, C++ assumes that dependent names refer to values,
//  not types. So without typename, the compiler would interpret 
// T::iterator as a static member variable, not a type.


// this type of polymorphism (having the same fucntion name but different type 
// of parameter ) is called function overloading which is compile time polymorphism
// samething gos for templates 
template <typename T>
typename T::const_iterator easyfind(const T &a, int b) {
    typename T::const_iterator it = std::find(a.begin(), a.end(), b);
    if (it == a.end())
        throw std::out_of_range("Value not found");
    return it;
}

template <typename T>
typename T::iterator easyfind(T &a, int b) {
    typename T::iterator it = std::find(a.begin(), a.end(), b);
    if (it == a.end())
        throw std::out_of_range("Value not found");
    return it;
}

#endif
