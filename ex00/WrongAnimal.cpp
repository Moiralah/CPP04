/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: huidris <huidris@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/08 06:10:41 by huidris           #+#    #+#             */
/*   Updated: 2025/08/09 10:51:12 by huidris          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() : _type("unknown")
{
	std::cout << "Constructing " << _type << " WrongAnimal" << std::endl;
}

WrongAnimal::WrongAnimal(const std::string type)
{
	_type = type;
	std::cout << "Constructing " << _type << " WrongAnimal" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal &other) : _type(other._type)
{
	std::cout << "WrongAnimal construct copy from " << other._type << std::endl;
}

WrongAnimal &WrongAnimal::operator=(const WrongAnimal &other)
{
	std::cout << "WrongAnimal " << _type << " assigned with "<< other._type << std::endl;
	if (this != &other)
		_type = other._type;
	return *this;
}

WrongAnimal::~WrongAnimal()
{
	std::cout << "WrongAnimal " << _type << " destroyed" << std::endl;
}

void WrongAnimal::makeSound() const
{
	std::cout << _type <<" : UwU UwU uWu" << std::endl;
}

std::string WrongAnimal::getType() const
{
	return _type;
}

