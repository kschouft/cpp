/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 07:32:51 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/20 07:27:39 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

void	initZombieHorde(Zombie &zombies, int index, const std::string name)
{
	zombies.setZombieIndex(index + 1);
	zombies.setZombieName(name);
	zombies.announce();
}

Zombie*	zombieHorde( int N, std::string name )
{
	Zombie	*zombies;

	zombies = new Zombie[N];
	for (int i = 0; i < N; ++i)
		initZombieHorde(zombies[i], i, name);
	return (zombies);
}