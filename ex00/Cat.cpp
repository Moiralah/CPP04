/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: huidris <huidris@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/08 06:10:41 by huidris           #+#    #+#             */
/*   Updated: 2025/08/09 11:02:55 by huidris          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() : Animal("Catty")
{
	std::cout << "Constructing Cat " << _type << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other)
{
	std::cout << "Cat construct copy from " << other._type << std::endl;
}

Cat &Cat::operator=(const Cat &other)
{
	std::cout << "Cat " << _type << " assigned with "<< other._type << std::endl;
	if (this != &other)
		_type = other._type;
	return *this;
}

Cat::~Cat()
{
	std::cout << "Cat " << _type << " destroyed" << std::endl;
}

void Cat::makeSound() const
{
	std::cout << _type <<" : Mmmeeeooowww" << std::endl;
}
