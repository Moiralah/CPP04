/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: huidris <huidris@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/08 06:10:41 by huidris           #+#    #+#             */
/*   Updated: 2025/08/10 00:26:30 by huidris          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() : Animal("Oyen"), _brain(new Brain())
{
	std::cout << "Constructing Cat " << _type << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other)
{
	_brain = new Brain(*other._brain);
	std::cout << "Cat construct copy from " << other._type << std::endl;
}

Cat &Cat::operator=(const Cat &other)
{
	std::cout << "Cat " << _type << " assigned with "<< other._type << std::endl;
	if (this != &other)
	{
		Animal::operator=(other);
		delete _brain;
		_brain = new Brain(*other._brain);
	}
	return *this;
}

Cat::~Cat()
{
	delete _brain;
	std::cout << "Cat " << _type << " destroyed" << std::endl;
}

void Cat::makeSound() const
{
	std::cout << _type <<" : Mmmeeeooowww" << std::endl;
}

Brain* Cat::getBrain() const
{
	return _brain;
}
