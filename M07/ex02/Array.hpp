/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/28 08:32:48 by keschouf          #+#    #+#             */
/*   Updated: 2024/11/04 08:49:17 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
#define ARRAY_HPP
#include <iostream>
#include <exception>

template	<typename T>
class Array
{
private:
	T				*elements;
	unsigned int	_size;

public:
	Array<T>();
	Array<T>(unsigned int n);
	Array<T>(Array &src);
	~Array<T>();
	Array<T> &operator=(const Array& rhs);
	T& operator[](unsigned int index);

	unsigned int	size() const;
	const T& 		getElements() const;
	class outOfBounds : public std::exception
	{
		public :
			virtual const char* what() const throw()
			{
				return ("Error: Out of bounds");
			}
	};
};

#include "Array.tpp"
#endif