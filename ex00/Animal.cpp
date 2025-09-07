/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: huidris <huidris@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/08 06:10:41 by huidris           #+#    #+#             */
/*   Updated: 2025/08/09 03:49:48 by huidris          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal() : _type("unknown")
{
	std::cout << "Constructing " << _type << " Animal" << std::endl;
}

Animal::Animal(const std::string type)
{
	_type = type;
	std::cout << "Constructing " << _type << " Animal" << std::endl;
}

Animal::Animal(const Animal &other) : _type(other._type)
{
	std::cout << "Animal construct copy from " << other._type << std::endl;
}

Animal &Animal::operator=(const Animal &other)
{
	std::cout << "Animal " << _type << " assigned with "<< other._type << std::endl;
	if (this != &other)
		_type = other._type;
	return *this;
}

Animal::~Animal()
{
	std::cout << "Animal " << _type << " destroyed" << std::endl;
}

void Animal::makeSound() const
{
	std::cout << _type <<" : AAAaaaaAAAaaaaa" << std::endl;
}

std::string Animal::getType() const
{
	return _type;
}

