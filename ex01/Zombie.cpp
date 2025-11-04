#include "Zombie.hpp"

Zombie::Zombie(std::string name) : name(name)
{
}

Zombie::Zombie() : name("")
{
}

Zombie::~Zombie()
{
	std::cout << name << ": was destroyed!" << std::endl;
}

std::string Zombie::get_name() const
{
	return name;
}

void Zombie::set_name(std::string name)
{
	this->name = name;
}

void Zombie::announce( void )
{
	std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

Zombie* zombieHorde( int N, std::string name )
{
	if (N <= 0)
		return NULL;

	Zombie *Horde = new Zombie[N];
	for (int i = 0; i < N; ++i)
		Horde[i].set_name(name);
	return Horde;
}