/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 07:34:58 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/17 11:55:13 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLAP_TRAP_HPP
#define CLAP_TRAP_HPP
#include <iostream>

class ClapTrap
{
protected:
	std::string _name;
	int			_hit;
	int			_energy;
	int			_attack;

public:
	ClapTrap();
	ClapTrap( std::string name );
	ClapTrap(const ClapTrap &src);
	~ClapTrap();
	
	ClapTrap &operator=(const ClapTrap &rhs);
	void attack(const std::string& target);
	void takeDamage(unsigned int amount);
	void beRepaired(unsigned int amount);
};

#endif