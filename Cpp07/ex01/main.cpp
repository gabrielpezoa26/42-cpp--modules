/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 19:27:05 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/02 15:20:37 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"

void printIt(int n)
{
	std::cout << n << std::endl;
}

void printString(std::string str)
{
	std::cout << str << std::endl;
}

int main()
{
	int nums[] = {10, 20, 30};
	const std::string words[] = {"aaa", "bbb", "ccc"};

	iter(nums, 3, printIt);
	iter(words, 3, printString);
	return 0;
}
