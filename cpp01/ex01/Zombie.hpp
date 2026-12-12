#ifndef ZOMBIE_HPP
# define ZOMBIE_HPP
#include <iostream>

class Zombie
{
private:
	std::string name;
public:
	Zombie();
	Zombie(std::string name);
	~Zombie();
	std::string get_name() const;
	void		set_name(std::string name);
	void 		announce( void );
};

Zombie* zombieHorde( int N, std::string name );

#endif