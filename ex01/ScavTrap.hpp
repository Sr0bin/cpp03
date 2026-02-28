/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rorollin <rorollin@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 17:54:45 by rorollin          #+#    #+#             */
/*   Updated: 2026/02/28 19:12:13 by rorollin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCAVTRAP_HPP
# define SCAVTRAP_HPP
# include "ClapTrap.hpp"
#include <iostream>
class ScavTrap : public ClapTrap
{
private:
	bool	_gateKeeping;
	virtual std::string	selfName() const;
public:
	ScavTrap();
	~ScavTrap();
	ScavTrap(std::string name);
	ScavTrap(const ScavTrap &scav);
	ScavTrap &operator=(const ScavTrap &scav);

	void	guardGate();
};
#endif

