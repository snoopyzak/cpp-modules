/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaakrab <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 17:26:07 by zaakrab           #+#    #+#             */
/*   Updated: 2025/11/09 17:26:08 by zaakrab          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog(): AAnimal()
{
	this->type = "Dog";
	std::cout << "Dog default constructor called" <<  std::endl;
	this->_brain = new Brain();
	if (!this->_brain)
	{
		std::cerr << "Failed to allocate Brain for Cat" << std::endl;
		exit(1);
	}
}

Dog::Dog(const Dog &other): AAnimal(other)
{
	std::cout << "Dog copy constructor called" << std::endl;
	this->type = other.type;
	this->_brain = new Brain(*other._brain);
}

Dog &Dog::operator=(const Dog &other)
{
	std::cout << "Dog copy assignment operator called" << std::endl;
	if (this != &other)
	{
		this->type = other.type;
		if (this->_brain)
			*this->_brain = *other._brain;
		else
			this->_brain = new Brain(*other._brain);
	}
	return *this;
}


Dog::~Dog()
{
	std::cout << "Dog destructor called" << std::endl;
	if (this->_brain)
		delete this->_brain;
}

void	Dog::makeSound() const
{
	std::cout << "Woof Woof" << std::endl;
}

void	Dog::getIdeas(void) const
{
	for (size_t i = 0; i < 5; i++)
	{
		std::string idea = this->_brain->getIdea(i);
		if (!idea.empty())
			std::cout << "Idea " << i << ": " << this->_brain->getIdea(i) << ". at address: " << this->_brain->getIdeaAddress(i) << std::endl;
	}
}

void	Dog::setIdea(size_t i, std::string idea)
{
	this->_brain->setIdea(i, idea);
}
