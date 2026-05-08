/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 10:22:41 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/17 10:24:01 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WRONG_CAT_HPP
#define WRONG_CAT_HPP
#include "WrongAnimal.hpp"

class WrongCat : public WrongAnimal
{
public:
	WrongCat();
	WrongCat(const WrongCat& src);
	~WrongCat();

	WrongCat	&operator=(const WrongCat& rhs);
	void	makeSound(void) const;
	void	setType(std::string type);
	std::string	getType(void) const;
};

#endif