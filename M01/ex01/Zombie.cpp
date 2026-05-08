/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 07:32:45 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/20 07:27:03 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie(void){	
}

Zombie::~Zombie(void)
{
	std::cout << "Zombie " << this->zombie_name << " " << this->zombie_index << " destructed" << std::endl;
}

void	Zombie::setZombieName(std::string name)
{
	Zombie::zombie_name = name;
}

void	Zombie::setZombieIndex(int index)
{
	Zombie::zombie_index = index;
}

void	Zombie::announce(void) const
{
	std::cout << this->zombie_name << " " << this->zombie_index << ": BraiiiiiiinnnzzzZ..." << std::endl;
}