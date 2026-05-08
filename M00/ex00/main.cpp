/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 07:30:41 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/19 03:52:14 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cstring>

int main(int ac, char **av)
{
    if (ac < 2)
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
    else
    {
        for (int i = 1; i < ac; ++i)
        {
			// if (i > 1)
			// 	std::cout << " ";
            for (int j = 0; j < std::strlen(av[i]); ++j)
				std::cout << (char)toupper(av[i][j]);
		}
		std::cout << std::endl;
	}
}