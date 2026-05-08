/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 07:33:00 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/19 09:08:40 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

HumanA::HumanA(std::string name, Weapon &weapon) : _name(name), _weapon(weapon){
}
 
HumanA::~HumanA(void){
}

void	HumanA::attack()
{
	using namespace std;
	cout << this->_name << " attacks with their " << this->_weapon.getType() << endl;
}