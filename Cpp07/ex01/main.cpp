/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 19:27:05 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/19 12:22:17 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"

int main()
{
	int integer_array[] = {10, 20, 30};
	double double_array[] = {1.1, 2.2, 3.3};
	std::string str_array[] = {"aaa", "bbb", "ccc"}; 

	log("testing with int array");
	iter(integer_array, 3, printInt);

	log("now testing with strings array");
	iter(str_array, 3, printString);

	log("now testing with doubles array");
	iter(double_array, 3, printDouble);

	return 0;
}



/* ------- utilities ------- */
void printInt(int const &n)
{
	std::cout << n << std::endl;
}

void printDouble(double const &n)
{
	std::cout << n << std::endl;
}

void printString(std::string const &str)
{
	std::cout << str << std::endl;
}

void log(std::string message)
{
	std::cout << message << std::endl;
}
