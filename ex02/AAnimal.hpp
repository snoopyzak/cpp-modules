#ifndef AANIMAL_HPP
# define AANIMAL_HPP

#include <iostream>
#include <cstdio>
#include <cstdlib>

class AAnimal // MAKE IT ABSTRACT LATER SO NOBODY CAN INSTANTIATE IT
{
	protected:
		std::string	type;
	public:
		AAnimal();
		AAnimal(const AAnimal &other);
		AAnimal &operator=(const AAnimal &other);
		virtual ~AAnimal();
		std::string	getType() const;
		virtual void	makeSound() const;
};

#endif