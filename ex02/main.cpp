/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rorollin <rorollin@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 17:46:36 by rorollin          #+#    #+#             */
/*   Updated: 2026/03/02 15:01:52 by rorollin         ###   ########.fr       */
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
		std::cout << "------------------\n";
		Thibault.takeDamage(9);
		Thibault.beRepaired(10);
		Thibault.beRepaired(9);
		Thibault.beRepaired(9);
		Thibault.takeDamage(9);
		Thibault.takeDamage(9);
		Thibault.attack("Default");
	}
	std::cout << "------------------\n";

	{
		ScavTrap Antoine("Antoine");
		ScavTrap AntoineCopy;
		std::cout << "------------------\n";
		AntoineCopy = Antoine;
		Antoine.attack("Thibault");
		Antoine.takeDamage(99);
		Antoine.beRepaired(50);
		Antoine.takeDamage(99);
		Antoine.takeDamage(99);
		std::cout << "------------------\n";
		AntoineCopy.takeDamage(99);
		AntoineCopy.takeDamage(99);
		std::cout << "------------------\n";
		Antoine.attack("Thibault");
		Antoine.guardGate();
		std::cout << "------------------\n";
		AntoineCopy.guardGate();
	}
	std::cout << "------------------\n";

	{
		FragTrap	Milo("Milo");
		FragTrap	Fab("Fab");
		FragTrap *Florian = new FragTrap(Milo);
		FragTrap	copied;
		copied = *Florian;
		Fab.takeDamage(5);
		*Florian = Fab;
		Milo.highFivesGuys();
		Florian->highFivesGuys();
		copied.highFivesGuys();
		std::cout << "------------------\n";
		delete Florian;
	}
}
