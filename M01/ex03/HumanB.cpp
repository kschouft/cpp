/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 07:33:06 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/19 09:08:29 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

HumanB::HumanB(std::string name) : _name(name)
{
	this->_weapon = NULL;
}

HumanB::~HumanB(){
}

void	HumanB::attack()
{
	using namespace std;
	if (!this->_weapon || this->_weapon == NULL)
		cout << "I have no fucking weapon to attack something ! " << endl;
	else
		cout << this->_name << " attacks with their " << this->_weapon->getType() << endl;
}

void	HumanB::setWeapon(Weapon &weapon)
{
	this->_weapon = &weapon;
}