/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaakrab <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/08 16:01:59 by zaakrab           #+#    #+#             */
/*   Updated: 2025/11/08 16:02:00 by zaakrab          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int	main(void)
{
	std::cout << "---Creating ClapTraps...---" << std::endl;
	ClapTrap	ct1("zer0");
	ClapTrap	ct2("Lilith");
	std::cout << "\n---Valid Actions---" << std::endl;
	ct1.attack("Lilith");
	ct2.takeDamage(5);
	ct2.beRepaired(3);
	std::cout << "\n---Depleting Energy Points of zer0---" << std::endl;
	for (int i = 0; i < 9; i++)
	{
		ct1.attack("Lilith");
	}
	std::cout << "\n---Attempting Action with No Energy---" << std::endl;
	ct1.attack("Lilith");
	std::cout << "\n---Depleting Hit Points of Lilith---" << std::endl;
	ct2.takeDamage(8);
	std::cout << "\n---Attempting Action When Dead---" << std::endl;
	ct2.beRepaired(4);
	ct2.attack("zer0");
	std::cout << "\n---End of Simulation---" << std::endl;
	return 0;
}
