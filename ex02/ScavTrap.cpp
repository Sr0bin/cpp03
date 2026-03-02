/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rorollin <rorollin@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 18:19:48 by rorollin          #+#    #+#             */
/*   Updated: 2026/03/02 14:24:34 by rorollin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap(), _gateKeeping(false)
{
	_name = "ScavTrap";
	_hp = 100;
	_ep = 50;
	_ad = 20;
	std::cout << "Default Scavtrap Constructor \n";
}

ScavTrap::~ScavTrap()
{
	std::cout << "Default Scavtrap Destructor with name : " << _name << "\n";
}

ScavTrap::ScavTrap(std::string name) : ClapTrap(name), _gateKeeping(false)
{
	_hp = 100;
	_ep = 50;
	_ad = 20;
	std::cout << "Parametrized Scavtrap Constructor with name : " << name << "\n";
}

ScavTrap::ScavTrap(const ScavTrap &scav) : ClapTrap(scav), _gateKeeping(scav._gateKeeping)
{
	std::cout << "Scavtrap Copy Constructor with name : " << _name << "\n";
}

ScavTrap &ScavTrap::operator=(const ScavTrap &scav)
{
	std::cout << scav.selfName() << " Copy assignement operator called.\n";
	if (this != &scav)
	{
		ClapTrap::operator=(scav);
		_gateKeeping = scav._gateKeeping;
	}
	return (*this);
}

void	ScavTrap::guardGate()
{
	if (_gateKeeping)
	{
		std::cout << "ScavTrap " << _name << " is exiting gatekeeping mode.\n";
		_gateKeeping = false;
	}
	else
	{
		std::cout << "ScavTrap " << _name << " is entering gatekeeping mode.\n";
		_gateKeeping = true;
	}
}

std::string ScavTrap::selfName() const
{
	return ("ScavTrap " + _name);
}
