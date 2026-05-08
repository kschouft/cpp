/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/22 03:05:43 by keschouf          #+#    #+#             */
/*   Updated: 2024/10/22 04:00:03 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "whatever.hpp"

int	main()
{
	int	x = 42;
	int	y = 21;

	std::cout << "le max entre 42 et 21 est " << max(x, y) << std::endl;
	std::cout << "le min entre 42 et 21 est " << min(x, y) << std::endl;
	std::cout << "avant le swap x vaut : " << x << " et y vaut : " << y << std::endl;
	swap(x, y);
	std::cout << "apres le swap x vaut : " << x << " et y vaut : " << y << std::endl;
}