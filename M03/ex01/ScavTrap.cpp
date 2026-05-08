/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 07:35:04 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/21 09:16:11 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap()
{
	std::cout << "ScavTrap sub class default Constructor called." << std::endl;
	this->_hit = 100;
	this->_energy = 50;
	this->_attack = 20;
}

ScavTrap::ScavTrap(std::string _name) : ClapTrap(_name)
{
	std::cout << "ScavTrap sub class " << this->_name << " Constructor called." << std::endl;
	this->_hit = 100;
	this->_energy = 50;
	this->_attack = 20;
}

ScavTrap::~ScavTrap()
{
        std::cout << "ScavTrap sub class " << this->_name << " Destructor called." << std::endl;
}

void ScavTrap::attack(const std::string& target)
{
	if (this->_hit <= 0)
		return ;
	if (this->_energy > 0)
	{
		std::cout << "ScavTrap " << this->_name << " attacks " << target << " causing " << this->_attack <<  " points of damage!" << std::endl;
		this->_energy--;
		return ;
	}
	std::cout << "ScavTrap " << this->_name << " doesn't have enough energy !" << std::endl;
}

void ScavTrap::guardGate()
{
	if (this->_hit > 0)
        std::cout << "ScavTrap " << this->_name << " is guarding the gate." << std::endl;
}