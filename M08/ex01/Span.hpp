/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/04 09:29:45 by keschouf          #+#    #+#             */
/*   Updated: 2024/11/04 12:28:31 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
#define SPAN_HPP
#include <iostream>
#include <list>
#include <exception>
#include <algorithm>
#include <limits>
#include <vector>
#include <cstdlib>
#include <ctime>

class Span
{
private:
	unsigned int	_size;
	unsigned int	_count;
	std::list<int>	_lst;

public:
	Span();
	Span(unsigned int N);
	Span(Span const &src);
	~Span();
	Span&	operator=(Span const &rhs);
	
	void	addNumber(int value);
	void	addValues(int values[], size_t size);
	void	addRandomValues(int nb);
	void	shortestSpan();
	void	longestSpan();
};

#endif