/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 07:34:08 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/20 12:54:48 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <math.h>

Fixed::Fixed(void)
{
	std::cout << "Default Constructor called" << std::endl;
	Fixed::_value = 0;
}

Fixed::Fixed(int const value) : _value( value << _bits)
{
	std::cout << "Int Constructor called" << std::endl;
}

Fixed::Fixed(float const value) : _value( roundf( value  * ( 1 << _bits )))
{
	std::cout << "Float Constructor called" << std::endl;
}

Fixed::Fixed(const Fixed &src)
{
	std::cout << "Copy Constructor called" << std::endl;
	this->setRawBits(src.getRawBits());
	// *this = src;
}

Fixed::~Fixed(void)
{
	std::cout << "Destructor called" << std::endl;
}

Fixed &Fixed::operator=(const Fixed &rhs)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &rhs)
		this->setRawBits(rhs.getRawBits());
	return (*this);
}

int		Fixed::getRawBits( void ) const
{
	return (this->_value);
}

void	Fixed::setRawBits( int const raw )
{
	this->_value = raw;
}

int		Fixed::toInt( void ) const
{
	return ((int)this->_value >> this->_bits);
}

float	Fixed::toFloat( void ) const
{
	return (this->getRawBits() / (float)(1 << this->_bits));
}

std::ostream& operator<<(std::ostream &output, Fixed const &rhs) 
{
	output << rhs.toFloat();
    return (output);
}