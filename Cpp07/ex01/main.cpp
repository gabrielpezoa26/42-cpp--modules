/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 19:27:05 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/03 16:04:37 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"

int main()
{
	int integer_array[] = {10, 20, 30};
	const std::string str_array[] = {"aaa", "bbb", "ccc"};

	log("testing iter with int array");
	iter(integer_array, 3, printInt);
	log("now testing iter with strings array");
	iter(str_array, 3, printString);
	return 0;
}



/* ------- utilities ------- */
void log(std::string message)
{
	std::cout << message << std::endl;
}

void printInt(int n)
{
	std::cout << n << std::endl;
}

void printString(std::string str)
{
	std::cout << str << std::endl;
}
