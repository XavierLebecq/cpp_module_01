/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 18:16:23 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/18 19:47:36 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

int	main()
{
	Harl	kikoo;
	std::cout << std::endl;
	kikoo.complain("debug");
	std::cout << std::endl;
	kikoo.complain("info");
	std::cout << std::endl;
	kikoo.complain("warning");
	std::cout << std::endl;
	kikoo.complain("error");
}
