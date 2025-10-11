/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 18:12:11 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/11 18:47:57 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# pragma once
# include <string>

class Weapon
{
	private:
		std::string type;
	public:
		const std::string	&getType();
		void			setType(std::string newValue);
};
