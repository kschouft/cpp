/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 21:04:58 by keschouf          #+#    #+#             */
/*   Updated: 2024/11/11 21:37:51 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"

void init(char *av)
{
	int	num = 0;
	int	op = 0;
	if(!av[0])
		throw std::runtime_error("Error");
	for (int i = 0; av[i] != '\0'; i++)
	{
		if ((i % 2 == 1 && av[i] != ' ') || (i % 2 == 0 && av[i] != '*' && av[i] != '/' && av[i] != '+' && av[i] != '-' && (av[i] < '0' || av[i] > '9')))
			throw std::runtime_error("Error");
		if (av[i] >= '0' && av[i] <= '9')
			num++;
		else if (av[i] != ' ')
			op++;
		if (num == op)
			throw std::runtime_error("Error");
	}
	execution(av);
}

void	makeCalc(char c, std::stack<double> &stack)
{
	double	tmp;

	tmp = stack.top();
	stack.pop();
	switch (c)
	{
	case ('*'):
		stack.top() *= tmp;
		break;
	case ('/'):
		stack.top() /= tmp;
		break;
	case ('+'):
		stack.top() += tmp;
		break;
	case ('-'):
		stack.top() -= tmp;
		break;
	default:
		break;
	}
}

void	addStack(char c, std::stack<double> &stack)
{
	if (c != ' ')
		stack.push(c - 48);
}

void	showStack(std::stack<double> &stack)
{
	std::cout << stack.top() << std::endl;
}

void	execution(char *av)
{
	std::stack<double>	stack;
	for (int i = 0; av[i] != '\0'; i++)
	{
		if (av[i] < 48 && av[i] != ' ')
			makeCalc(av[i], stack);
		else
			addStack(av[i], stack);
	}
	showStack(stack);
}
