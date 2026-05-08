/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/28 08:32:46 by keschouf          #+#    #+#             */
/*   Updated: 2024/11/04 08:49:12 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

template	<typename T>
Array<T>::Array()
{
	std::cout << "Array default constructor called" << std::endl;
	this->elements = NULL;
}

template	<typename T>
Array<T>::Array(unsigned int n)
{
	std::cout << "Array constructor called" << std::endl;
	this->elements = new T[n];
	this->_size = n;
	for (unsigned int i = 0; i < _size; ++i)
		this->elements[i] = n;
}

template	<typename T>
Array<T>::Array(Array &src)
{
	std::cout << "Array copy constructor called" << std::endl;
	this->elements = new T(src._size);
	for (unsigned int i = 0; i < src._size; i++)
		this->elements[i] = src.elements[i];
	this->_size = src._size;
}


template	<typename T>
Array<T>::~Array()
{
	std::cout << "Array destructor called" << std::endl;
	delete (this->elements);
}

template	<typename T>
Array<T>& Array<T>::operator=(const Array& rhs)
{
	std::cout << "Array assignation called" << std::endl;
	if (this != &rhs)
	{
		this->elements = new T(rhs._size);
		this->_size = rhs._size;
	}
	for (unsigned int i = 0; i < _size; ++i)
		this->elements[i] = rhs.elements[i];
	return (*this);
}

template	<typename T>
T& Array<T>::operator[](unsigned int index) 
{
    if (index >= this->_size) 
        throw outOfBounds();
    return elements[index];
}

template	<typename T>
const T& Array<T>::getElements() const
{
	return (this->elements[0]);
}

template	<typename T>
std::ostream &operator<<( std::ostream &output, Array<T> const &rhs)
{
	output << rhs.getElements();
	return (output);
}

template	<typename T>
unsigned int Array<T>::size() const
{
	return (this->_size);
}