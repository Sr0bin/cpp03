/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rorollin <rorollin@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 17:46:36 by rorollin          #+#    #+#             */
/*   Updated: 2026/02/26 17:53:02 by rorollin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int	main()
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
