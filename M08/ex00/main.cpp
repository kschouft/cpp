/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/04 08:52:44 by keschouf          #+#    #+#             */
/*   Updated: 2024/11/04 08:54:03 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"

int	main()
{
	std::list<int>	lst;

	lst.push_back(3);
	lst.push_back(2);
	lst.push_back(4);
	try
	{
		easyfind(lst, 4);
		easyfind(lst, 5);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
}