/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/09 23:02:56 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/10 16:10:09 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <iostream>


class Zombie
{
	private:
		std::string _name;
	public:
		Zombie(std::string str);
		~Zombie();
};

Zombie::Zombie(std::string str) : _name(str)
{
	std::cout << "Zombie " << this->_name << " created" << std::endl;
}

Zombie::~Zombie()
{
	std::cout << "Zombie " << this->_name << " destroyed" << std::endl;
}


Zombie *create_zombie(std::string name)
{
	Zombie *new_zombie;
	new_zombie = new Zombie(name);
	std::cout << new_zombie->_name << std::endl;
	return (new_zombie);
}

int main()
{
	Zombie *new_zombie;

	new_zombie = create_zombie("New Zombie");
	delete new_zombie;
	return (0);
}
