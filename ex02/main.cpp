/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: huidris <huidris@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/31 23:19:17 by huidris           #+#    #+#             */
/*   Updated: 2025/08/10 01:03:32 by huidris          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"
#include "Cat.hpp"
#include "Animal.hpp"

int main()
{

	//Animal lol;

	std::cout << "Subject Check " << std::endl;
	{
		const Animal* j = new Dog();
		const Animal* i = new Cat();

		delete j;
		delete i;
	}
	std::cout << std::endl;
	std::cout << "Array Subject Check " << std::endl;
	{
		size_t		size = 4;
		Animal	*animals[size];

		for (size_t i = 0; i < size / 2; ++i)
			animals[i] = new Dog();
		for (size_t i = size / 2; i < size; ++i)
			animals[i] = new Cat();
		for (size_t i = 0; i < size; ++i)
			animals[i]->makeSound();
		for (size_t i = 0; i < size; ++i)
			delete animals[i];
	}
	std::cout << std::endl;
	std::cout << "Deep Copy Check " << std::endl;
	{
		Cat Ello;
		Cat Mello(Ello);

		Ello.getBrain()->setIdea("Catnip for life", 0);
		Ello.getBrain()->setIdea("Mouse for fun", 2);

		std::cout << "Ello \0"; Ello.getBrain()->getIdea(0);
		std::cout << "Ello \0"; Ello.getBrain()->getIdea(2);

		std::cout << "Mello \0"; Mello.getBrain()->getIdea(0);
		Mello.getBrain()->setIdea("Ma hooomaaamaanns", 0);
		std::cout << "Ello \0"; Ello.getBrain()->getIdea(0);
		std::cout << "Mello \0"; Mello.getBrain()->getIdea(0);

		std::cout << std::endl;
		std::cout << "Brain Cell Check " << std::endl;
		Dog Puggy;
		Puggy.getBrain()->getAllIdeas();
	}

	return 0;
}
