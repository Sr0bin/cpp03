/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rorollin <rorollin@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 17:46:36 by rorollin          #+#    #+#             */
/*   Updated: 2026/03/02 14:39:40 by rorollin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
int	main()
{
{
	ClapTrap Default;
	ClapTrap Thibault("Thibault");

	Default = Thibault;
	Default.attack("Raffael");
	Thibault.beRepaired(9);
	Thibault.beRepaired(9);
	Thibault.beRepaired(9);
	Thibault.takeDamage(9);
	Thibault.takeDamage(9);
	Thibault.takeDamage(9);
	Thibault.attack("Default");
}


	ScavTrap *Antoine = new ScavTrap("Antoine");
	Antoine->attack("Thibault");
	Antoine->takeDamage(99);
	Antoine->beRepaired(50);
	Antoine->takeDamage(99);
	Antoine->takeDamage(99);
	Antoine->attack("Thibault");
	Antoine->guardGate();
	delete Antoine;
}
