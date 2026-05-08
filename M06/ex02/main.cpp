/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/19 03:46:22 by keschouf          #+#    #+#             */
/*   Updated: 2024/10/19 04:47:55 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

Base*	generate_A(void)
{
	std::cout << "Class A generated" << std::endl;
	return (new A);
}

Base*	generate_B(void)
{
	std::cout << "Class B generated" << std::endl;
	return (new B);
}

Base*	generate_C(void)
{
	std::cout << "Class C generated" << std::endl;
	return (new C);
}

Base* generate(void)
{
	int	rand = std::rand() % 3;
	Base* (*generateClass[])(void) = {&generate_A, &generate_B, &generate_C};
	return (generateClass[rand]());
}

void identify(Base* p)
{
	if (dynamic_cast<A*>(p))
		std::cout << "Class A was identified by pointer" << std::endl;
	if (dynamic_cast<B*>(p))
		std::cout << "Class B was identified by pointer" << std::endl;
	if (dynamic_cast<C*>(p))
		std::cout << "Class C was identified by pointer" << std::endl;	
}

void identify(Base& p)
{
	try
	{
		(void)dynamic_cast<A&>(p);
		std::cout << "Class A was identified by reference" << std::endl;
	}
	catch(const std::exception& e){};
	try
	{
		(void)dynamic_cast<B&>(p);
		std::cout << "Class B was identified by reference" << std::endl;
	}
	catch(const std::exception& e){};
	try
	{
		(void)dynamic_cast<C&>(p);
		std::cout << "Class C was identified by reference" << std::endl;
	}
	catch(const std::exception& e){};
}

int	main()
{
	std::srand(static_cast<unsigned int>(std::time(0)));
	Base *generated = generate();
	identify(generated);
	identify(*generated);
	delete generated;
	return (0);
}