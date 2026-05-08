/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/28 08:32:24 by keschouf          #+#    #+#             */
/*   Updated: 2024/11/04 08:50:10 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

int	main()
{
	Array<int>	array1;
	Array<int>	array2(5);

	try
	{
		array1 = 3;
		Array<int> array3(array2);
		std::cout << "array2[4] = " << array2[4] << std::endl;
		std::cout << "array3[4] = " << array3[4] << std::endl;
		std::cout << "array1 = " << array1 << std::endl;
		std::cout << "array2 = " << array2 << std::endl;
		array3[2] = 2;
		std::cout << "array2[2] = " << array2[2] << std::endl;
		std::cout << "array3[2] = " << array3[2] << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
}