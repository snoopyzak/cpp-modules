/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaakrab <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/08 16:02:37 by zaakrab           #+#    #+#             */
/*   Updated: 2025/11/08 16:02:41 by zaakrab          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

int	main(void)
{
	ClapTrap momo;
	momo.attack("an enemy");
	ClapTrap zer0("zer0");
	ScavTrap lilith("lilith");
	ScavTrap leon;
	ScavTrap bubbles(lilith);

	std::cout << std::endl << "---- VALID ACTIONS ----" << std::endl;
	zer0.attack("lilith");
	lilith.attack("zer0");
	lilith.takeDamage(2);
	lilith.beRepaired(1);
	lilith.guardGate();
	lilith.takeDamage(100);
	zer0.attack("bubbles");
	bubbles.beRepaired(10);
	zer0.takeDamage(150);

	std::cout << std::endl << "---- INVALID ACTIONS ----" << std::endl;
	// zer0.guardGate(); // ClapTrap has no guardGate member function
	zer0.attack("lilith");
	lilith.attack("zer0");
	lilith.takeDamage(2);
	lilith.beRepaired(2);
	lilith.guardGate();
	std::cout << std::endl << "---- DESTRUCTORS ----" << std::endl;
	return 0;
}
