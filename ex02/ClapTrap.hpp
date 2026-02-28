/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rorollin <rorollin@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 17:11:16 by rorollin          #+#    #+#             */
/*   Updated: 2026/02/28 19:21:23 by rorollin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

#include <string>

class ClapTrap
{
protected:
	std::string	_name;
	unsigned int	_hp;
	unsigned int	_ep;
	unsigned int	_ad;
	virtual std::string	selfName() const;
public:
	ClapTrap();
	virtual ~ClapTrap();
	ClapTrap(const ClapTrap &clap);
	ClapTrap(std::string name);
	ClapTrap &operator=(const ClapTrap &clap);
	void	attack(const std::string &target);
	void	takeDamage(unsigned int amount);
	void	beRepaired(unsigned int amount);

};

#endif
