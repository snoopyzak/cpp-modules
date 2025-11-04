#include "Zombie.hpp"

int	main(void)
{
	int	N = 5;

	Zombie *Horde = zombieHorde(N, "myCrew");
	if (!Horde)
		return 1;
	for(int i=0; i<N; i++)
	{
		std::cout << i+1 << ": ";
		Horde[i].announce();
	}
	delete [] Horde;
	return 0;
}