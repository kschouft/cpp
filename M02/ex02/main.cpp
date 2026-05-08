/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 07:34:25 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/20 13:31:49 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

int main()
{
	Fixed a;
	Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );
	std::cout << a << std::endl;
	std::cout << ++a << std::endl;
	std::cout << a << std::endl;
	std::cout << a++ << std::endl;
	std::cout << a << std::endl;
	std::cout << b << std::endl;
	std::cout << Fixed::max( a, b ) << std::endl;

	return (0);
}

// int main()
// {
// 	Fixed a(2);
// 	Fixed b(5);

// 	std::cout << "a divise par b = " << a / b << std::endl;
// 	std::cout << "b divise par a = " << b / a << std::endl;
// 	std::cout << "a multiplie par b = " << a * b << std::endl;
// 	std::cout << "b moins a = " << b - a << std::endl;
// 	std::cout << "a(" << a << ") est plus grand que b(" << b << ") " << (a > b) << std::endl;
// 	std::cout << "a(" << a << ") est plus petit que b(" << b << ") " << (a < b) << std::endl;
// 	Fixed &result = a.max(a, b);
// 	std::cout << "la valeur max entre a et b est " << result << std::endl;
// }
