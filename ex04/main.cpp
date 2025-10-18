/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/12 13:01:01 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/18 15:31:39 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <iostream>
#include <fstream>

int	main(int argc, char **argv)
{
	if (argc != 4)
	{
		std::cerr << "Arguments Error" << std::endl;
		return (1);
	}
	std::fstream input;
	std::fstream output;
	std::string	filename = argv[1];
	filename += ".replace";
	std::string	str;
	input.open(argv[1]);
	output.open(filename.c_str(), std::ios::out);
	if (input.is_open() == false || output.is_open() == false)
	{
		std::cerr << "One of the file is not open" << std::endl;
		return (1);
	}
	while (getline(input, str))
	{
		std::string result;
		size_t		pos;
		size_t		found;
		pos = 0;
		while((found = str.find(argv[2], pos)) != std::string::npos)
		{
			result += str.substr(pos, found - pos) + argv[3];
			pos = found + std::string(argv[2]).length();
		}
		result += str.substr(pos);	
		output << result << std::endl;
	}
}

