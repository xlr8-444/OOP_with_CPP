/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/12 08:29:53 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/12 09:56:14 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
#define ANIMAL_HPP

/*
What is a base class?
	A base class is the parent class in inheritance.
What is a derived class?
	A derived class is the child class that inherits from the base
What is a base pointer?
	A base pointer is simply a pointer of type base class, but it can point to objects of derived classes.
Animal* a;     // base pointer (can point to any Animal or child of Animal)
Dog d("Rex");
a = &d;        // base pointer now points to a Dog
*/
#include <iostream>

class Animal {
protected :
    std::string type;
public:
	Animal(); // default constructor
	Animal(const std::string& name);
	virtual ~Animal(); // virtual destructor
	virtual void makeSound() const ; // Adding a pure virtual function	
	std::string getType() const ;
};

#endif