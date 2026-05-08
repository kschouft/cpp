/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 07:34:23 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/17 07:54:34 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP
#include <iostream>

class Fixed{
private:
	int					_value;
	static const int	_bits = 8;

public:
	Fixed(void);
	Fixed(int const value);
	Fixed(float const value);
	Fixed(const Fixed &src);
	~Fixed(void);

	Fixed &operator=(const Fixed &rhs);
	Fixed operator*(const Fixed &rhs);
	Fixed operator-(const Fixed &rhs);
	Fixed operator+(const Fixed &rhs);
	Fixed operator/(const Fixed &rhs);
	bool  operator<(const Fixed &rhs);
	bool  operator>(const Fixed &rhs);
	bool  operator<=(const Fixed &rhs);
	bool  operator>=(const Fixed &rhs);
	bool  operator==(const Fixed &rhs);
	bool  operator!=(const Fixed &rhs);
	Fixed &operator++(void);
	Fixed operator++(int);
	Fixed &operator--(void);
	Fixed operator--(int);
	Fixed &min(Fixed &a, Fixed &b);
	static const Fixed &min(const Fixed &a, const Fixed &b);
	Fixed &max(Fixed &a, Fixed &b);
	static const Fixed &max(const Fixed &a, const Fixed &b);

	float			toFloat( void ) const;
	int				toInt( void ) const;
	int				getRawBits( void ) const;
	void			setRawBits( int const raw );
};

std::ostream &operator<<( std::ostream &output, Fixed const &rhs );

#endif