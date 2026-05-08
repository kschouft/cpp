/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/22 04:06:28 by keschouf          #+#    #+#             */
/*   Updated: 2024/10/22 04:06:29 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"

void	ft_toupper(char &c)
{
	c = std::toupper(c);
}

int	main()
{
	char str[] = "abcd";
	iter(str, std::strlen(str), ft_toupper);
	std::cout << str << std::endl;
	return (0);
}