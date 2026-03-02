/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Claptrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rorollin <rorollin@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 17:10:39 by rorollin          #+#    #+#             */
/*   Updated: 2026/03/02 15:06:01 by rorollin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include <iostream>

ClapTrap::ClapTrap() : _name("ClapTrap"), _hp(10), _ep(10), _ad(10)
{
	std::cout << "Default Claptrap Constructor \n";
}

ClapTrap::~ClapTrap()
{
	std::cout << "Default Claptrap Destructor with name : " << _name << "\n";
}

ClapTrap::ClapTrap(std::string name) : _name(name), _hp(10), _ep(10), _ad(10)
{
	std::cout << "Parametrized Claptrap Constructor with name : " << name << "\n";
}

ClapTrap::ClapTrap(const ClapTrap &clap) : _name(clap._name), _hp(clap._hp), _ep(clap._ep), _ad(clap._ad)
{
	std::cout << "Claptrap Copy Constructor with name : " << clap._name << "\n";
}

std::string ClapTrap::selfName() const
{
	return ("ClapTrap " + _name);
}

ClapTrap &ClapTrap::operator=(const ClapTrap &clap)
{
	std::cout << clap.ClapTrap::selfName() << " Copy assignement operator called.\n";
	// std::cout << selfName() << " Copy assignement operator called.\n"; : Another option!
	// Cool discussion about Virtual Function Table.
	if (this != &clap)
	{
		_name = clap._name;
		_hp   = clap._hp;
		_ep   = clap._ep;
		_ad   = clap._ad;
	}
	return (*this);
}

void	ClapTrap::attack(const std::string &target)
{
	if (_hp == 0)
	{
		std::cout << selfName() << " tries to attack " << target << " but has no remaining hp!\n";
		return ;
	}
	if (_ep == 0)
	{
		std::cout << selfName() << " tries to attack " << target << " but has no remaining energy points!\n";
		return ;
	}
	_ep--;
	std::cout << selfName() << " attacks " << target << ", causing " << _ad << " points of damage!\n";
}
void	ClapTrap::takeDamage(unsigned int amount)
{
	if (_hp == 0)
	{
		std::cout << selfName() << " is already dead and is taking " << amount << "hp of damage!\n";
		return ;
	}
	if (static_cast<int>(_hp - amount) <= 0)
	{
		_hp = 0;
		std::cout << selfName() << " is killed by taking " << amount << "hp of damage!\n";
		return ;
	}
	_hp -= amount;
	std::cout << selfName() << " is taking " << amount << "hp of damage!\n";
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	if (_hp == 0)
	{
		std::cout << selfName() << " is trying to repair itself, but has no hp.\n";
		return ;
	}
	if (_ep == 0)
	{
		std::cout << selfName() << " is trying to repair itself, but has no energy.\n";
		return ;
	}
	if (amount > _ep + 1)
	{
		std::cout << selfName() << " tries to repair " << amount << "hp but only repairs "
			<< _ep << "hp.\n";
		_ep = 0;
		_hp += amount;
		return ;
	}
	std::cout << selfName() << " repairs itself " << amount << "hp.\n";
	_ep -= amount;
	_hp += amount;
}
