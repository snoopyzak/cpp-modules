#include "Zombie.hpp"

int	main(void)
{
	int	N = 5;

	Zombie *Horde = zombieHorde(N, "myCrew");
	if (!Horde)
		return 1;
	Horde[0].set_name("Zombie1");
	Horde[1].set_name("Zombie2");
	Horde[2].set_name("Zombie3");
	Horde[3].set_name("Zombie4");
	Horde[4].set_name("Zombie5");
	for(int i=0; i<N; i++)
		Horde[i].announce();
	delete [] Horde;
	return 0;
}