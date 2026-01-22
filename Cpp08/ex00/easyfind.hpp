/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 10:10:55 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/22 10:28:24 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EASY_FIND_HPP
#define EASY_FIND_HPP

#include <iostream>
#include <exception>

template <typename T>
std::string easyfind(T &a, int to_find);



/* ------- utilities -------*/
void log(std::string message);


#include "easyfind.tpp"
#endif
