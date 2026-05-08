/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/04 09:29:25 by keschouf          #+#    #+#             */
/*   Updated: 2024/11/04 12:29:09 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

int	main()
{
	Span sp(50);
	Span spp(1);
	std::srand(static_cast<unsigned int>(std::time(0)));
	
	try
	{
		sp.addNumber(3);
		sp.addNumber(1);
		sp.addNumber(10);
		sp.longestSpan();
		sp.shortestSpan();
		int values[] = {10, 20, 30};
		sp.addValues(values, 3);
		// sp.addRandomValues(2);
		sp.longestSpan();
		// spp.addRandomValues(2);
		// spp.longestSpan();
		Span spcpy(sp);
		sp.addNumber(100);
		sp.longestSpan();
		spcpy.longestSpan();
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
}