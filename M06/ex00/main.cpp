/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/01 20:30:32 by keschouf          #+#    #+#             */
/*   Updated: 2024/10/19 03:35:36 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

int	main(int ac, char **av)
{
	if (ac == 2)
	{
		std::string str(av[1]);
		ScalarConverter::converter(str);
	}
	else
		std::cout << "Error: You should give one argument" << std::endl;
	return (0);
}