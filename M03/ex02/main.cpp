/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 07:35:22 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/21 09:22:33 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int	main()
{
	FragTrap Fraggy("Fraggy");

	Fraggy.attack("Nefarian");
	Fraggy.highFivesGuys();
	Fraggy.takeDamage(30);
	Fraggy.takeDamage(30);
	Fraggy.takeDamage(30);
	Fraggy.takeDamage(30);
	Fraggy.takeDamage(30);
	Fraggy.highFivesGuys();

	return (0);
}