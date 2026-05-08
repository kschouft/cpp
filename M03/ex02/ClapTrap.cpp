/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 07:35:17 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/21 09:15:18 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap()
{
	std::cout << "ClapTrap default Constructor called" << std::endl;
	this->_name = "Default";
	this->_hit = 10;
	this->_energy = 10;
	this->_attack = 0;
}

ClapTrap::ClapTrap( std::string name ): _name(name)
{
	std::cout << "ClapTrap " << name << " constructor called." << std::endl;
	this->_hit = 10;
	this->_energy = 10;
	this->_attack = 0;
}

ClapTrap::ClapTrap(const ClapTrap &src)
{
	std::cout << "ClapTrap copy constructor called" << std::endl;
	this->_name = src._name;
	this->_hit = src._hit;
	this->_energy = src._energy;
	this->_attack = src._attack;
	// *this = src;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &rhs)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &rhs)
	{
		this->_name = rhs._name;
		this->_hit = rhs._hit;
		this->_energy = rhs._energy;
		this->_attack = rhs._attack;
	}
	return (*this);
}


ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap " << this->_name << " Destructor called" << std::endl;
}

void ClapTrap::attack(const std::string& target)
{
	if (this->_hit <= 0)
		return ;
	if (this->_energy > 0)
	{
		std::cout << "ClapTrap " << this->_name << " attacks " << target << " causing " << this->_attack <<  " point(s) of damage!" << std::endl;
		this->_energy--;
		return ;
	}
	std::cout << "ClapTrap " << this->_name << " doesn't have enough energy !" << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount)
{
	if (this->_hit <= 0)
		return ;
	if (this->_hit - (int)amount <= 0)
	{
		this->_hit -= amount;
		std::cout << "ClapTrap " << this->_name << " takes " << amount << " point(s) of damage! " << std::endl;	
		std::cout << "ClapTrap " << this->_name << " is dead ! " << std::endl;
		return ;
	}
	this->_hit -= amount;
	std::cout << "ClapTrap " << this->_name << " takes " << amount << " point(s) of damage! " << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount)
{
	if (this->_energy > 0)
	{
		std::cout << "ClapTrap " << this->_name << " repares himself for " << amount << " HP! " << std::endl;
		this->_energy--;
		this->_hit += amount;
		return ;
	}
	std::cout << "ClapTrap " << this->_name << " doesn't have enough energy !" << std::endl;
}