#ifndef BASE_HPP
#define BASE_HPP

#include <string>
#include <cstdlib>
#include <ctime>
#include <iostream>


// dynamic_cast only works if:
//                  The base class has at least one virtual function
//                  C++ stores hidden runtime type info (vtable).
/*
We use dynamic_cast because we need safe runtime type identification
typeid is forbidden, and static_cast is unsafe.
*/

class Base {
    public :
        virtual ~Base();
};

class A : public Base {

};

class B : public Base {

};

class C : public Base {

};



Base*   generate(void);
void    identify(Base* p);
void    identify(Base& p);

#endif