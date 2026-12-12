/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaakrab <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/08 16:01:49 by zaakrab           #+#    #+#             */
/*   Updated: 2025/11/08 16:01:51 by zaakrab          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap(): _name("default"), _HitPoints(10), _EnergyPoints(10), _AttackDamage(0)
{
	std::cout << "Base Class Default constructor called" << std::endl;
}

ClapTrap::ClapTrap(std::string name): _name(name), _HitPoints(10), _EnergyPoints(10), _AttackDamage(0)
{
	std::cout << "Base Class Parameterized constructor called for the name: " << _name << std::endl;
}

ClapTrap::~ClapTrap()
{
	std::cout << "Base Class Destructor called for ClapTrap: " << _name << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &other)
{
	std::cout << "Base Class Copy constructor called" << std::endl;
	*this = other;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &other)
{
	std::cout << "Base Class Copy assignment operator called" << std::endl;
	if (this != &other)
	{
		this->_name = other._name;
		this->_HitPoints = other._HitPoints;
		this->_EnergyPoints = other._EnergyPoints;
		this->_AttackDamage = other._AttackDamage;
	}
	return *this;
}

void	ClapTrap::attack(const std::string& target)
{
	if (this->_EnergyPoints <= 0)
	{
		std::cout << "ClapTrap " << this->_name << " can't do action, it has no more energy!" << std::endl;
		return;
	}
	else if (this->_HitPoints <= 0)
	{
		std::cout << "ClapTrap " << this->_name << " can't do action, it's dead! 💀" << std::endl;
		return;
	}
	std::cout << "ClapTrap " << this->_name << " attacks " << target << ", causing " << this->_AttackDamage << " points of damage!" << std::endl;
	this->_EnergyPoints--;
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	if (this->_EnergyPoints <= 0)
	{
		std::cout << "ClapTrap " << this->_name << " can't do action, it has no more energy!" << std::endl;
		return;
	}
	else if (this->_HitPoints <= 0)
	{
		std::cout << "ClapTrap " << this->_name << " can't do action, it's dead! 💀" << std::endl;
		return;
	}
	std::cout << "ClapTrap " << this->_name << " takes " << amount << " points of damage!" << std::endl;
	this->_HitPoints -= (int)amount;
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	if (this->_EnergyPoints <= 0)
	{
		std::cout << "ClapTrap " << this->_name << " can't do action, it has no more energy!" << std::endl;
		return;
	}
	else if (this->_HitPoints <= 0)
	{
		std::cout << "ClapTrap " << this->_name << " can't do action, it's dead! 💀" << std::endl;
		return;
	}
	std::cout << "ClapTrap " << this->_name << " is repaired for " << amount << " points!" << std::endl;
	this->_HitPoints += (int)amount;
	this->_EnergyPoints--;
}
