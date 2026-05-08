/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 07:33:35 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/19 05:51:19 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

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
	Harl harl;
	std::string input;

	signals();
	while (1)
	{
		std::cout << "Please enter a level : " << std::flush;
		if (!std::getline(std::cin, input))
		{
			std::cout.flush();
			return (0);
		}
		if (!input.compare("EXIT"))
			break ;
		harl.complain(input);
	}
	return (0);
}