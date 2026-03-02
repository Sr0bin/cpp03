/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rorollin <rorollin@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 19:05:57 by rorollin          #+#    #+#             */
/*   Updated: 2026/03/02 14:59:53 by rorollin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"
#include <iostream>

FragTrap::FragTrap()
{
	_name = "FragTrap";
	_hp = 100;
	_ep = 100;
	_ad = 30;
	std::cout << "Default Fragtrap Constructor \n";
}

FragTrap::~FragTrap()
{
	std::cout << "Default Fragtrap Destructor with name : " << _name << "\n";
}

FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
	_hp = 100;
	_ep = 100;
	_ad = 30;
	std::cout << "Parametrized Fragtrap Constructor with name : " << name << "\n";
}

FragTrap::FragTrap(const FragTrap &frag) : ClapTrap(frag)
{
	std::cout << "Fragtrap Copy Constructor with name : " << _name << "\n";
}

FragTrap &FragTrap::operator=(const FragTrap &frag)
{
	std::cout << frag.selfName() << " Copy assignement operator called.\n";
	if (this != &frag)
		ClapTrap::operator=(frag);
	return (*this);
}

std::string FragTrap::selfName() const
{
	return ("FragTrap " + _name);
}
void	FragTrap::highFivesGuys()
{
	std::cout << selfName() << " is giving a high five! \n";
}
