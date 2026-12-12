/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaakrab <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/08 16:03:13 by zaakrab           #+#    #+#             */
/*   Updated: 2025/11/08 16:03:13 by zaakrab          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

int	main(void)
{
	ClapTrap momo;
	momo.attack("an enemy");
	ClapTrap zer0("zer0");
	FragTrap lilith("lilith");
	FragTrap leon;
	FragTrap bubbles(lilith);
	ScavTrap boo("boo");

	std::cout << std::endl << "---- VALID ACTIONS ----" << std::endl;
	zer0.attack("lilith");
	lilith.attack("zer0");
	lilith.takeDamage(2);
	lilith.beRepaired(1);
	lilith.takeDamage(100);
	leon.highFivesGuys();
	zer0.attack("bubbles");
	bubbles.beRepaired(10);
	zer0.takeDamage(150);
	lilith.highFivesGuys();
	bubbles.highFivesGuys();
	boo.guardGate();
	boo.attack("momo");

	std::cout << std::endl << "---- INVALID ACTIONS ----" << std::endl;
	// zer0.guardGate(); // ClapTrap has no guardGate member function
	zer0.attack("lilith");
	// zer0.requestHighFives(); // ClapTrap has no requestHighFives member function
	// momo.requestHighFives(); // ClapTrap has no requestHighFives member function
	// boo.requestHighFives(); // ScavTrap has no requestHighFives member function
	lilith.attack("zer0");
	lilith.takeDamage(2);
	lilith.beRepaired(2);
	std::cout << std::endl << "---- DESTRUCTORS ----" << std::endl;
	return 0;
}
