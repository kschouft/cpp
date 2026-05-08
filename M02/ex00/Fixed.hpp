/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 08:38:23 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/17 08:39:29 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP
#include <iostream>

class Fixed{
private:
	int _value;
	static const int _bits = 8;

public:
	Fixed(void);
	Fixed(const Fixed &src);
	~Fixed(void);
	
	Fixed &operator=(const Fixed &rhs);
	int		getRawBits( void ) const;
	void	setRawBits( int const raw );
};

std::ostream &operator<<( std::ostream &output, Fixed const &rhs );

#endif