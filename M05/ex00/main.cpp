/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/10 07:29:07 by keschouf          #+#    #+#             */
/*   Updated: 2024/09/14 23:47:59 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int	main()
{
	try
	{
		Bureaucrat		John("John", 2);
		Bureaucrat		Jack;
		std::cout << John << std::endl;
		John.decrementGrade();
		std::cout << John << std::endl;
		John.incrementGrade();
		std::cout << John << std::endl;
		std::cout << Jack << std::endl;
		Bureaucrat		Jeff(Jack);
		Jack = John;
		std::cout << Jack << std::endl;
		std::cout << Jeff << std::endl;
		John.incrementGrade();
		std::cout << John << std::endl;
		John.incrementGrade();
		std::cout << John << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << std::endl;
	}
	try
	{
		Bureaucrat		Jack("Jack", 152);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << std::endl;
	}
}