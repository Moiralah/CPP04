/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: huidris <huidris@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/08 06:10:41 by huidris           #+#    #+#             */
/*   Updated: 2025/08/10 00:26:39 by huidris          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : Animal("Husky"), _brain(new Brain())
{
	std::cout << "Constructing Dog " << _type << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other)
{
	_brain = new Brain(*other._brain);
	std::cout << "Dog construct copy from " << other._type << std::endl;
}

Dog &Dog::operator=(const Dog &other)
{
	std::cout << "Dog " << _type << " assigned with "<< other._type << std::endl;
	if (this != &other)
	{
		Animal::operator=(other);
		delete _brain;
		_brain = new Brain(*other._brain);
	}
	return *this;
}

Dog::~Dog()
{
	delete _brain;
	std::cout << "Dog " << _type << " destroyed" << std::endl;
}

void Dog::makeSound() const
{
	std::cout << _type <<" : Auuggg Auuggg" << std::endl;
}

Brain* Dog::getBrain() const
{
	return _brain;
}
