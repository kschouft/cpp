/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 07:35:20 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/20 14:18:28 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap()
{
	std::cout << "FragTrap sub class default constructor called." << std::endl;
	this->_name = "Default";
	this->_hit = 100;
	this->_energy = 100;
	this->_attack = 30;
}

FragTrap::FragTrap(std::string _name) : ClapTrap(_name)
{
	std::cout << "FragTrap sub class " << this->_name << " constructor called." << std::endl;
	this->_hit = 100;
	this->_energy = 100;
	this->_attack = 30;
}

FragTrap::~FragTrap()
{
    std::cout << "FragTrap sub class " << this->_name << " destructor called." << std::endl;
}

void	FragTrap::highFivesGuys()
{
	if (this->_hit > 0)
		std::cout << "FragTrap " << this->_name << " gives a high fives to everybody!" << std::endl;
}