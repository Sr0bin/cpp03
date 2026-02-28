/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rorollin <rorollin@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 17:46:36 by rorollin          #+#    #+#             */
/*   Updated: 2026/02/28 19:22:50 by rorollin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int	main()
{
	{
	ClapTrap Default;
	ClapTrap Thibault("Thibault");

	Default.attack("Thibault");
	Thibault.beRepaired(9);
	Thibault.beRepaired(9);
	Thibault.beRepaired(9);
	Thibault.takeDamage(9);
	Thibault.takeDamage(9);
	Thibault.takeDamage(9);
	Thibault.attack("Default");
	}

	{
	ScavTrap Antoine("Antoine");
	Antoine.attack("Thibault");
	Antoine.takeDamage(99);
	Antoine.beRepaired(50);
	Antoine.takeDamage(99);
	Antoine.takeDamage(99);
	Antoine.attack("Thibault");
	Antoine.guardGate();
	}

	FragTrap *Florian = new FragTrap("Florian");
	Florian->highFivesGuys();
	delete Florian;
}
