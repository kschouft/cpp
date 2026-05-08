/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serializer.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/14 22:23:49 by keschouf          #+#    #+#             */
/*   Updated: 2024/10/14 23:10:51 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SERIALIZER_HPP
#define SERIALIZER_HPP
#include <stdint.h>
#include <iostream>
#include "Data.hpp"

class Serializer
{
private:
	Serializer();
	Serializer(Serializer const &src);
	~Serializer();
	Serializer &operator=(Serializer const &rhs);

public:
	static	uintptr_t serialize(Data* ptr);
	static	Data* deserialize(uintptr_t raw);
};



#endif