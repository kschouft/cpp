/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 07:34:50 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/21 09:13:51 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int	main()
{
	ClapTrap	Clappy("Clappy");

	Clappy.attack("Onyxia");
	Clappy.takeDamage(5);
	Clappy.takeDamage(5);
	Clappy.attack("Onyxia");
	Clappy.beRepaired(10);
	Clappy.attack("Onyxia");
	Clappy.takeDamage(10);
	for (int i = 0; i <= 7; ++i)
		Clappy.beRepaired(1);
	Clappy.attack("Onyxia");
	Clappy.takeDamage(10);
	Clappy.attack("Onyxia");
}
