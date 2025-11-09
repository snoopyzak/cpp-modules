/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaakrab <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 17:25:57 by zaakrab           #+#    #+#             */
/*   Updated: 2025/11/09 17:25:57 by zaakrab          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat(): AAnimal()
{
	this->type = "Cat";
	std::cout << "Cat default constructor called" <<  std::endl;
	this->_brain = new Brain();
	if (!this->_brain)
	{
		std::cerr << "Failed to allocate Brain for Cat" << std::endl;
		exit(1);
	}
}

Cat::Cat(const Cat &other): AAnimal(other)
{
	std::cout << "Cat copy constructor called" << std::endl;
	this->type = other.type;
	this->_brain = new Brain(*other._brain);
}

Cat &Cat::operator=(const Cat &other)
{
	std::cout << "Cat copy assignment operator called" << std::endl;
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

Cat::~Cat()
{
	std::cout << "Cat destructor called" << std::endl;
	if (this->_brain)
		delete this->_brain;
}

void	Cat::makeSound() const
{
	std::cout << "Meow Meow" << std::endl;
}

void	Cat::getIdeas(void) const
{
	for (size_t i = 0; i < 5; i++)
	{
		std::string idea = this->_brain->getIdea(i);
		if (!idea.empty())
			std::cout << "Idea " << i << ": " << this->_brain->getIdea(i) << ". at address: " << this->_brain->getIdeaAddress(i) << std::endl;
	}
}

void	Cat::setIdea(size_t i, std::string idea)
{
	this->_brain->setIdea(i, idea);
}
