/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 07:34:59 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/21 07:55:18 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int	main()
{
	ClapTrap Clappy("Clappy");
	ScavTrap Scavy("Scavy");

	Clappy.attack("Ragnaros");
	Clappy.attack("Ragnaros");
	Clappy.attack("Ragnaros");
	Scavy.attack("Ragnaros");
	Scavy.attack("Ragnaros");
	Scavy.attack("Ragnaros");
	Clappy.takeDamage(5);
	Clappy.takeDamage(5);
	Clappy.takeDamage(5);
	Clappy.takeDamage(5);
	Scavy.takeDamage(200);
	return (0);
}