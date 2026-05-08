/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 07:32:42 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/26 00:40:05 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

void	ft_exit(int sig)
{
	(void)sig;
	exit (0);
}

void	signals(void)
{
	signal(SIGINT, ft_exit);
}

int	main()
{
	Zombie		*zombies;
	std::string	name;

	signals();
	std::cout << "Please enter the name of zombies" << std::endl;
	if (!std::getline(std::cin, name))
	{
		std::cout.flush();
		return (0);
	}
	zombies = zombieHorde(10, name);
	std::cout << '\n' << "Getting the returned zombie" << std::endl;
	(*zombies).announce();
	std::cout << "\n" << "Getting the third zombie" << std::endl;
	zombies[2].announce();
	std::cout << std::endl;
	name.clear();
	
	delete[] zombies;
	return (0);
}