/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/04 09:29:52 by keschouf          #+#    #+#             */
/*   Updated: 2024/11/04 12:28:22 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span()
{
	std::cout << "Span Default Constructor called" << std::endl;
	this->_size = 0;
	this->_count = 0;
}

Span::Span(unsigned int N)
{
	std::cout << "Span Constructor called" << std::endl;
	this->_size = N;
	this->_count = 0;
}

Span::~Span(void)
{
	std::cout << "Span destructor called" << std::endl;
}

Span::Span(Span const &src) 
{
	this->_size = src._size;
	this->_count = src._count;
	_lst.insert(_lst.begin(), src._lst.begin(), src._lst.end());

}

Span&	Span::operator=(Span const &rhs)
{
	if (this != &rhs)
	{
		this->_size = rhs._size;
		this->_count = rhs._count;
		_lst.insert(_lst.begin(), rhs._lst.begin(), rhs._lst.end());
	}
	return (*this);
}

void	Span::addNumber(int value)
{
	_count++;
	if (_count > _size)
		throw std::runtime_error("Error: Too many values");
	_lst.push_back(value);
}

void	Span::addValues(int values[], size_t size)
{
	for (size_t i = 0; i < size; ++i)
	{
		_count++;
		if (_count > _size)
			throw std::runtime_error("Error: Too many values");
		this->_lst.push_back(values[i]);
	}
}

void	Span::addRandomValues(int nb)
{
	int	rand = 0;
	(void)rand;
	for (int i = 0; i < nb; i++)
	{
		_count++;
		if (_count > _size)
			throw std::runtime_error("Error: Too many values");
		int	rand = std::rand() % 10000;
		this->_lst.push_back(rand);
	}
}

void	Span::shortestSpan()
{
	this->_lst.sort();
	int	value = std::numeric_limits<int>::max();
	std::list<int>::iterator it1 = this->_lst.begin();
    std::list<int>::iterator it2 = ++it1;
	it1--;
	while (it2 != this->_lst.end())
	{
		if ((*it2 - *it1) < value)
			value = *it2 - *it1;
		it1++;
		it2++;
	}
	std::cout << "shortestSpan = " << value << std::endl;
}

void	Span::longestSpan()
{
	std::list<int>::iterator min_it = std::min_element(this->_lst.begin(), this->_lst.end());
    std::list<int>::iterator max_it = std::max_element(this->_lst.begin(), this->_lst.end());
	int interval = *max_it - *min_it;
	std::cout << "longestSpan = " << interval << std::endl;
}