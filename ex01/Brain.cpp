/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: huidris <huidris@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/08 06:10:41 by huidris           #+#    #+#             */
/*   Updated: 2025/08/10 00:21:51 by huidris          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

Brain::Brain()
{
	for (int i = 0; i < 100; ++i)
		_ideas[i] = "No idea";
	std::cout << "Constructing Brain" << std::endl;
}

Brain::Brain(const Brain &other)
{
	for (int i = 0; i < 100; ++i)
		_ideas[i] = other._ideas[i];
	std::cout << "Brain construct copy from another brain" << std::endl;
}

Brain &Brain::operator=(const Brain &other)
{
	std::cout << "Brain assigned copy with another brain" << std::endl;
	if (this != &other)
	{
		for (int i = 0; i < 100; ++i)
			_ideas[i] = other._ideas[i];
	}
	return *this;
}

Brain::~Brain()
{
	std::cout << "Brain destroyed" << std::endl;
}

void Brain::setIdea(std::string idea, int i)
{
	if(i >= 0 && i < 100)
		_ideas[i] = idea;
	else
		std::cerr << "Ideas range between 0 - 99 only" << std::endl;
}

void Brain::getIdea(int i) const
{
	if(i >= 0 && i < 100)
		std::cout << "Idea " << i << ": "<< _ideas[i] << std::endl;
	else
		std::cerr << "Ideas range between 0 - 99 only" << std::endl;
}

void Brain::getAllIdeas() const
{
	for (int i = 0; i < 100; ++i)
		std::cout << "Idea " << i << ": "<< _ideas[i] << std::endl;
}
