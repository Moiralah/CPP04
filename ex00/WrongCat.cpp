/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: huidris <huidris@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/08 06:10:41 by huidris           #+#    #+#             */
/*   Updated: 2025/08/09 11:03:52 by huidris          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

WrongCat::WrongCat() : WrongAnimal("Kitty")
{
	std::cout << "Constructing WrongCat " << _type << std::endl;
}

WrongCat::WrongCat(const WrongCat &other) : WrongAnimal(other)
{
	std::cout << "WrongCat construct copy from " << other._type << std::endl;
}

WrongCat &WrongCat::operator=(const WrongCat &other)
{
	std::cout << "WrongCat " << _type << " assigned with "<< other._type << std::endl;
	if (this != &other)
		_type = other._type;
	return *this;
}

WrongCat::~WrongCat()
{
	std::cout << "WrongCat " << _type << " destroyed" << std::endl;
}

void WrongCat::makeSound() const
{
	std::cout << _type <<" : GGggggRRrrrrrr" << std::endl;
}
