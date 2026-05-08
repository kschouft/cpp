/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 08:05:41 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/21 13:49:35 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AAnimal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

using std::cout;
using std::endl;


int main(void)
{
	// AAnimal	test;
	// const AAnimal *animal = new AAnimal();

	const AAnimal* animals[4] = {new Dog(), new Dog(), new Cat(), new Cat()};
	
	animals[0]->makeSound();
	animals[2]->makeSound();
	for (int i = 0; i < 4; i++) 
        delete animals[i];
	return (0);
}
