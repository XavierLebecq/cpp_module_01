/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 18:18:54 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/18 19:46:56 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

void	Harl::debug(void)
{
	std::cout << "[DEBUG]" << std::endl << DEBUG_MSG << std::endl;
	this->info();
}

void	Harl::info(void)
{
	std::cout << "[INFO]" << std::endl << INFO_MSG << std::endl;
	this->warning();
}

void	Harl::warning(void)
{
	std::cout << "[WARN]" << std::endl << WARN_MSG << std::endl;
	this->error();
}

void	Harl::error(void)
{
	std::cout << "[ERROR]" << std::endl << ERROR_MSG << std::endl;
}

void	Harl::complain(std::string level)
{
	const std::string option[4] = {"debug", "info", "warning", "error"};
	int	i;

	i = 0;
	while (i < 4)
	{
		if (level == option[i])
			break;
		i++;
	}
	if (i == 0 && level != "debug")
		return;
	switch (i)
	{
		case 0:
			this->debug();
			break;
		case 1:
			this->info();
			break;
		case 2:
			this->warning();
			break;
		case 3:
			this->error();
			break;
	}
}
