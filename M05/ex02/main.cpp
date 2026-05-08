/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/10 07:29:07 by keschouf          #+#    #+#             */
/*   Updated: 2024/09/23 05:02:36 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include "AForm.hpp"
#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

int	main()
{
	try
	{
		std::srand(static_cast<unsigned int>(std::time(0)));
		Bureaucrat		John("John", 5);
		Bureaucrat		Jack("Jack", 150);
		AForm *pres = new PresidentialPardonForm("test");
		// AForm *shrub = new ShrubberyCreationForm("test");
		// AForm *robot = new RobotomyRequestForm("test");
		John.signForm(*pres);
		John.executeForm(*pres);
		Jack.executeForm(*pres);
		// John.signForm(*shrub);
		// John.executeForm(*shrub);
		// John.signForm(*robot);
		// John.executeForm(*robot);
		delete (pres);
		// delete (shrub);
		// delete (robot);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << std::endl;
	}
}