/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/09 22:33:44 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/09 22:51:44 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;
	int age;
	std::string nom;

	std::cout << "Ton prenom : ";
	std::cin >> nom;

	std::cout << "Ton age : ";
	std::cin >> age;

	std::cout << "Enchante " << nom << ", tu as " << age << " ans " << std::endl;
}
