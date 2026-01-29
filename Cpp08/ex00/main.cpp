/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 10:10:59 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/29 11:07:59 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"

void testVector();
void testList();
void testExceptions();

int main()
{
	testVector();
	testList();
	testExceptions();
	return 0;
}

void testVector()
{
	logColor(" ---------- TEST VECTOR ---------- ", BLUE);
	std::vector<int> example_vector;
	for (int i = 1; i < 11; i++)
		example_vector.push_back(i);
	
	logColor("printing vector content", YELLOW);
	for(int i = 0; i < 10; i++)
		std::cout << example_vector[i] << std::endl;
	logColor("now calling easyfind() on the vector with value = 5", YELLOW);
	try
	{
		std::vector<int>::iterator index = easyfind(example_vector, 5);
		std::cout << "the match is " << *index << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}	
}

void testList()
{
	logColor(" ---------- TEST LIST ---------- ", BLUE);
	std::list<int> example_list;
	example_list.push_back(30);
	example_list.push_back(50);
	example_list.push_back(70);
	example_list.push_back(90);
	example_list.push_back(110);

	logColor("printing list content", YELLOW);
	std::list<int>::iterator index;
	for(index = example_list.begin(); index != example_list.end(); ++index)
		std::cout << *index << " ";
	std::cout << std::endl;

	logColor("now calling easyfind() on the list with value = 30", YELLOW);
	try
	{
		std::list<int>::iterator index = easyfind(example_list, 30);
		std::cout << "the match is " << *index << '\n';
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
}

void testExceptions()
{
	logColor(" ---------- TEST EXCEPTION ---------- ", BLUE);
	std::vector<int> example_vector_exception;
	for (int i = 1; i <= 10; i++)
		example_vector_exception.push_back(i);

	logColor("printing vector content", YELLOW);
	for(int i = 0; i < 10; i++)
		std::cout << example_vector_exception[i] << std::endl;
	logColor("now calling easyfind() on the vector", YELLOW);
	try
	{
		std::vector<int>::iterator index = easyfind(example_vector_exception, 99999);
		std::cout << "the match is " << *index << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}	

	std::list<int> example_list_exception;
	example_list_exception.push_back(110);
	example_list_exception.push_back(150);
	example_list_exception.push_back(170);

	logColor("printing list content", YELLOW);
	std::list<int>::iterator index;
	for(index = example_list_exception.begin(); index != example_list_exception.end(); ++index)
		std::cout << *index << " ";
	std::cout << std::endl;

	logColor("now calling easyfind() on the list", YELLOW);
	try
	{
		std::list<int>::iterator index = easyfind(example_list_exception, 999999);
		std::cout << "the match is " << *index << '\n';
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
}
