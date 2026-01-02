/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 19:27:02 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/02 15:22:06 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_HPP
#define ITER_HPP

#define PURPLE "\033[35m"
#define RESET "\033[0m"

#include <iostream>

/* ------- templates -------*/
template <typename T, typename function>
void iter(T *arr, const int len, function func)
{
	for (int i = 0; i < len; i++)
		func(arr[i]);
}

#endif
