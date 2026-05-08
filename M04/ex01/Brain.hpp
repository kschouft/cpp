/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/18 12:17:42 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/20 08:37:02 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BRAIN_HPP
#define BRAIN_HPP
#include <iostream>

class Brain
{
private:
	std::string	_ideas[100];
	
public:
    Brain();
	Brain(const Brain& src);
    ~Brain();
	
    Brain& operator=(const Brain& rhs);
	void	setFirstIdea(std::string idea);
	void	printFirstIdea(void);
};


#endif