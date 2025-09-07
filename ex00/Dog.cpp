/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: huidris <huidris@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/08 06:10:41 by huidris           #+#    #+#             */
/*   Updated: 2025/08/09 06:35:01 by huidris          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : Animal("Doggy")
{
	std::cout << "Constructing Dog " << _type << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other)
{
	std::cout << "Dog construct copy from " << other._type << std::endl;
}

Dog &Dog::operator=(const Dog &other)
{
	std::cout << "Dog " << _type << " assigned with "<< other._type << std::endl;
	if (this != &other)
		_type = other._type;
	return *this;
}

Dog::~Dog()
{
	std::cout << "Dog " << _type << " destroyed" << std::endl;
}

void Dog::makeSound() const
{
	std::cout << _type <<" : Auuggg Auuggg" << std::endl;
}
