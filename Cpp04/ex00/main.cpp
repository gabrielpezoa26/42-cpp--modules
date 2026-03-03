/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 12:33:38 by gcesar-n          #+#    #+#             */
/*   Updated: 2025/11/25 18:36:42 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"

int main()
{
	log("---- CONSTRUCTORS ----");
	const Animal* meta = new Animal();
	const Animal* j = new Dog();
	const Animal* i = new Cat();


	log("---- PRINTING TYPES ----");
	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;


	log("---- SOUNDS ----");
	j->makeSound();
	i->makeSound();
	meta->makeSound();


	log("---- WRONG CAT ----");
	const WrongAnimal* x = new WrongCat();
	std::cout << x->getType() << " " << std::endl;
	x->makeSound();


	log("---- DESTRUCTORS ----");
	delete meta;
	delete j;
	delete i;
	delete x;
	return 0;
}