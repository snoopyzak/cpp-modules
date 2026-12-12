/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaakrab <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 17:26:19 by zaakrab           #+#    #+#             */
/*   Updated: 2025/11/09 17:26:20 by zaakrab          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AAnimal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "Brain.hpp"

int	main(void)
{
	std::cout << "------Constructing------" << std::endl;
	const AAnimal	*zer0[10];
	// const AAnimal	*test; // to test abstract class instantiation
	// test = new AAnimal(); // cant instantiate abstract class
	// AAnimal test2; // cant instantiate abstract class
	for (int i = 0; i < 10; i++)
	{
		if (i % 2)
		{
			// zer0[i] = new AAnimal(); // cant instantiate abstract class
			zer0[i] = new Cat();
			if (zer0[i] == NULL)
			{
				perror("Cat allocation failed");
				exit(1);
			}
		}
		else
		{
			zer0[i] = new Dog();
			if (zer0[i] == NULL)
			{
				perror("Dog allocation failed");
				exit(1);
			}
		}
	}
	std::cout << std::endl;
	std::cout << "------Testing------" << std::endl;
	for (int i = 0; i < 10; i++)
	{
		std::cout << std::endl;
		std::cout << "Animal _type: " << zer0[i]->getType() << std::endl;
		zer0[i]->makeSound();
		std::cout << std::endl;
	}
	std::cout << std::endl;
	std::cout << "------Destructing------" << std::endl;
	for (int i = 0; i < 10; i++)
		delete(zer0[i]);
	// DEEP COPY TESTING
	std::cout << std::endl;
	std::cout << "#### showing that the copy constructor creates a deep copy ####" << std::endl;

	std::cout << "------Constructing------" << std::endl;
	Dog *a = new Dog();
	if (a == NULL)
	{
		perror("Allocation failed");
		exit(1);
	}
	a->setIdea(0, "dogs usually just bark");
	a->setIdea(1, "woof woof i am a dog");
	a->setIdea(2, "are you really waiting for a different answer");
	Dog *b = new Dog(*a);
	if (b == NULL)
	{
		perror("Allocation failed");
		exit(1);
	}
	std::cout << std::endl;
	std::cout << "------Testing a------" << std::endl;
	std::cout << "The " << a->getType() << " a has these ideas: " << std::endl;
	a->getIdeas();
	std::cout << std::endl;
	std::cout << "------Destructing a------" << std::endl;
	delete(a);
	std::cout << std::endl;
	std::cout << "------Testing b------" << std::endl;
	std::cout << "The " << b->getType() << " b has these ideas: " << std::endl;
	b->getIdeas();
	std::cout << std::endl;
	std::cout << "------Destructing b------" << std::endl;
	delete(b);

	return (0);
}
