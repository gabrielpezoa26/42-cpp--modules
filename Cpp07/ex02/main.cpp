/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/02 18:36:31 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/09 17:07:42 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

int main()
{
	Array<int> x;
	Array<double> y(10);

	std::cout << x.getSize() << std::endl;
	std::cout << y.getSize() << std::endl;
	
	return 0;
}
