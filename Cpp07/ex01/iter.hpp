/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 19:27:02 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/18 21:05:47 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_HPP
#define ITER_HPP

#include <iostream>

/* ------- templates -------*/
template <typename T, typename function>
void iter(T *arr, const int len, function f)
{
	for (int i = 0; i < len; i++)
		f(arr[i]);
}

/* ------- utilities ------- */
void log(std::string message);
void printInt(int n);
void printDouble(double n);
void printString(std::string str);

#endif
