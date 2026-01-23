/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 10:10:59 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/23 13:06:09 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"

int main()
{
	std::vector<int> example_vector;
	for (int i = 1; i < 11; ++i)
		example_vector.push_back(i);
	
	logColor("printing all items on vector", YELLOW);
	for(int i = 0; i < 10; i++)
		std::cout << example_vector[i] << std::endl;
	logColor("now calling easyfind()", YELLOW);
	try
	{
		std::vector<int>::iterator it = easyfind(example_vector, 5);
		std::cout << "boaaaaa " << *it << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	return 0;
}
