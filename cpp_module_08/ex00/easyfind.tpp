// dependent names.
// by default, C++ assumes that dependent names refer to values,
//  not types. So without typename, the compiler would interpret 
// T::iterator as a static member variable, not a type.

template <typename T, typename I>
typename T::iterator easyfind(T &a, I b) {
    for (typename T::iterator i = a.begin(); i != a.end(); i++) {
        if (*i == b)
            return i;
    }
    throw std::out_of_range("Value not found");
}
