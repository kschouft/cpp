/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 07:32:47 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/20 07:26:42 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_CPP
# define ZOMBIE_CPP
#include <iostream>
#include <signal.h>
#include <stdlib.h>

class Zombie
{
	private:
		std::string zombie_name;
		int			zombie_index;
		
	public:
		Zombie(void);
		~Zombie(void);
		
		void	setZombieName(std::string name);
		void	setZombieIndex(int index);
		void	announce(void) const;
};

Zombie*	zombieHorde( int N, std::string name );

#endif