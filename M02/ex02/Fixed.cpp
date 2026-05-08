/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 07:34:22 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/20 13:32:51 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <cmath>

Fixed::Fixed(void)
{
	std::cout << "Default Constructor called" << std::endl;
	Fixed::_value = 0;
}

Fixed::Fixed(int const value) : _value( value << _bits)
{
	std::cout << "Int Constructor called" << std::endl;
}

Fixed::Fixed(float const value) : _value( roundf( value  * ( 1 << _bits)))
{
	std::cout << "Float Constructor called" << std::endl;
}

Fixed::Fixed(const Fixed &src)
{
	std::cout << "Copy Constructor called" << std::endl;
	this->setRawBits(src.getRawBits());
	// *this = src;
}

Fixed &Fixed::operator=(const Fixed &rhs)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &rhs)
		this->setRawBits(rhs.getRawBits());
	return (*this);
}

Fixed::~Fixed(void){
	std::cout << "Destructor called" << std::endl;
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
	return ((float)this->getRawBits() / (float)(1 << this->_bits));
}

std::ostream &operator<<(std::ostream &output, Fixed const &rhs) 
{
	output<< rhs.toFloat();
    return (output);
}

Fixed	Fixed::operator*(const Fixed &rhs)
{
	return (Fixed(this->toFloat() * rhs.toFloat()));
}

Fixed	Fixed::operator+(const Fixed &rhs)
{
	return (Fixed (this->toFloat() + rhs.toFloat()));
}

Fixed	Fixed::operator-(const Fixed &rhs)
{
	return (Fixed (this->toFloat() - rhs.toFloat()));
}

Fixed	Fixed::operator/(const Fixed &rhs)
{
	return (Fixed (this->toFloat() / rhs.toFloat()));
}

bool	Fixed::operator<(const Fixed &rhs)
{
	return (this->getRawBits() < rhs.getRawBits());
}

bool	Fixed::operator>(const Fixed &rhs)
{
	return (this->getRawBits() > rhs.getRawBits());
}

bool	Fixed::operator<=(const Fixed &rhs)
{
	return (this->getRawBits() <= rhs.getRawBits());
}

bool	Fixed::operator>=(const Fixed &rhs)
{
	return (this->getRawBits() >= rhs.getRawBits());
}

bool	Fixed::operator==(const Fixed &rhs)
{
	return (this->getRawBits() == rhs.getRawBits());
}

bool	Fixed::operator!=(const Fixed &rhs)
{
	return (this->getRawBits() != rhs.getRawBits());
}

Fixed	&Fixed::operator++( void ) {
	this->_value += 1;
    return (*this);
}

Fixed   Fixed::operator++( int ) {
    Fixed res( *this );
    res._value = this->_value;
	this->_value += 1;
    return (res);
}

Fixed	&Fixed::operator--( void ) {
    this->_value -= 1;
    return (*this);
}

Fixed	Fixed::operator--( int ) {
    Fixed res( *this );
    res._value = this->_value;
	this->_value -= 1;
    return (res);
}

Fixed	&Fixed::min(Fixed &a, Fixed &b)
{
	if (a.getRawBits() < b.getRawBits())
		return (a);
	return (b);
}

const Fixed	&Fixed::min(const Fixed &a, const Fixed &b)
{
	if (a.getRawBits() < b.getRawBits())
		return (a);
	return (b);
}

Fixed	&Fixed::max(Fixed &a, Fixed &b)
{
	if (a.getRawBits() > b.getRawBits())
		return (a);
	return (b);
}

const Fixed	&Fixed::max(const Fixed &a, const Fixed &b)
{
	if (a.getRawBits() > b.getRawBits())
		return (a);
	return (b);
}