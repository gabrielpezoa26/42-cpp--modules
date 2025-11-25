/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 12:33:38 by gcesar-n          #+#    #+#             */
/*   Updated: 2025/11/25 12:49:01 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"
#include "Brain.hpp"

#define ARRAY_SIZE 4

int main()
{
	{
		log("--- SUBJECT TESTS ---");
		const Animal* j = new Dog();
		const Animal* i = new Cat();

		j->makeSound();
		i->makeSound();

		delete j; //should not create a leak
		delete i;
		log("--- END OF SUBJECT TESTS ---\n\n");
	}


	log("--- TEST 1: ARRAY OF ANIMALS ---");
	const Animal* animals[ARRAY_SIZE];
	for (int i = 0; i < ARRAY_SIZE; i++)
	{
		std::cout << "\n[ Creating Animal " << i << " ]" << std::endl;
		if (i < ARRAY_SIZE / 2)
			animals[i] = new Dog();
		else
			animals[i] = new Cat();
	}

	log("\n[ Deleting Animals... ]");
	for (int i = 0; i < ARRAY_SIZE; i++)
	{
		delete animals[i];
	}



	log("\n--- TEST 2: DEEP COPY ---");
	Dog original;
	{
		Dog temp = original;
	} 
	log("\n--- END OF TESTS ---");
	return 0;
}
