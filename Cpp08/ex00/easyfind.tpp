/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.tpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 10:11:13 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/23 13:05:19 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"

template <typename T>
typename T::iterator easyfind(T &array, int to_find)
{
	typename T::iterator index = std::find(array.begin(), array.end(), to_find);
	if (index == array.end())
		throw notMatchException();
	return index;
}

const char *notMatchException::what() const throw()
{
	return ("vishhhh exception");
}



/* ------- utilities -------*/
void log(std::string message)
{
	std::cout << message << std::endl;
}

void logColor(std::string message, std::string color)
{
	std::cout << color << message << RESET << std::endl;
}
