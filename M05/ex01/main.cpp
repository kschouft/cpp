/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/10 07:29:07 by keschouf          #+#    #+#             */
/*   Updated: 2024/09/16 23:40:57 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"

int	main()
{
	try
	{
		Bureaucrat		John("John", 2);
		Form			Doc("Doc", 50, 50);
		Form			Eoc("Eoc", 1, 1);
		// Form			Foc("Foc", 155, 155);
		// Form			Goc("Goc", 0, 0);
		std::cout << Doc << std::endl;
		John.signForm(Doc);
		John.signForm(Eoc);
		John.signForm(Doc);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << std::endl;
	}
}