/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaakrab <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 17:21:37 by zaakrab           #+#    #+#             */
/*   Updated: 2025/11/09 17:21:39 by zaakrab          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main(void)
{
	const Animal* zer0 = new Animal();
	const Animal* j = new Dog();
	const Animal* i = new Cat();
	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;
	i->makeSound(); //will output the cat sound!
	j->makeSound();
	zer0->makeSound();

	delete zer0;
	delete j;
	delete i;

	std::cout << "---------------------------------" << std::endl;
	const WrongAnimal* wrongHuh = new WrongAnimal();
	const WrongAnimal* wrongBuh = new WrongCat();
	std::cout << wrongBuh->getType() << " " << std::endl;
	wrongBuh->makeSound(); //will output the WrongAnimal sound!
	wrongHuh->makeSound();

	delete wrongHuh;
	delete wrongBuh;

	return 0;
}
