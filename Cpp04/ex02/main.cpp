/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 12:33:38 by gcesar-n          #+#    #+#             */
/*   Updated: 2025/11/25 18:43:35 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"
#include "Cat.hpp"

#define ARRAY_SIZE 4

int main()
{
	log("--- TEST 1: ABSTRACT CLASS CHECK ---");

	// const Animal* meta = new Animal(); 
	log("if the line above is commented out, the code compiles.");

	log("\n--- TEST 2: POLYMORPHISM STILL WORKS ---");
	const Animal* j = new Dog();
	const Animal* i = new Cat();

	log("J (Dog) Sound: ");
	j->makeSound();
	log("I (Cat) Sound: ");
	i->makeSound();

	delete j;
	delete i;

	log("\n--- TEST 3: ARRAY OF ABSTRACT POINTERS ---");
	const Animal* animals[ARRAY_SIZE];

	for (int k = 0; k < ARRAY_SIZE; k++)
	{
		if (k < ARRAY_SIZE / 2)
			animals[k] = new Dog();
		else
			animals[k] = new Cat();
	}

	for (int k = 0; k < ARRAY_SIZE; k++)
	{
		delete animals[k];
	}

	log("\n--- TEST 4: DEEP COPY (REGRESSION TEST) ---");
	Dog original;
	{
		Dog temp = original;
	}

	log("\n--- END OF TESTS ---");
	return 0;
}