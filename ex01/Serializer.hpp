#ifndef SERIALIZER_HPP
# define SERIALIZER_HPP

# include <iostream>
# include <stdint.h>

struct Data
{
	std::string s1;
	int n;
	std::string s2;
};

class Serializer
{
	public:
		static uintptr_t	serialize(Data *ptr);
		static Data			*deserialize(uintptr_t raw);

	private:
		Serializer(); // Default constructor
		Serializer(Serializer const &src); // Copy constructor
		Serializer	&operator=(Serializer const &src); // Copy assignment operator
		~Serializer(); // Destructor
};

#endif