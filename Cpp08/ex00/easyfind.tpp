/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.tpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 10:11:13 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/23 16:40:30 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"

template <typename T>
typename T::iterator easyfind(T &a, int to_find)
{
	if (DEBUG)
		printDebug("easyfind() template called");
	typename T::iterator index = std::find(a.begin(), a.end(), to_find);
	if (index == a.end())
		throw notMatchException();
	return index;
}

const char *notMatchException::what() const throw()
{
	return (" ========== Exception caught: did not find any match ========== ");
}



/* ------- utilities -------*/
void log(std::string message) { std::cout << message << std::endl; }
void logColor(std::string message, std::string color) { std::cout << color << message << RESET << std::endl; }
void printDebug(std::string message) { std::cout << PURPLE << message << RESET << std::endl; }
