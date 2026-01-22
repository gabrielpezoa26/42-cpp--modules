/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.tpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 10:11:13 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/22 11:03:59 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"

template <typename T>
typename T::iterator easyfind(T &array, int to_find)
{
	typename T::iterator mango = std::find(array.begin(), array.end(), to_find);
	if (mango == array.end())
		std::cout << "aaaaa" << std::endl;
	return mango;
}



/* ------- utilities -------*/
void log(std::string message)
{
	std::cout << message << std::endl;
}
