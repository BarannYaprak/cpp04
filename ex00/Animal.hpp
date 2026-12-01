/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: byaprak <byaprak@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 19:34:19 by byaprak           #+#    #+#             */
/*   Updated: 2026/12/01 00:05:22 by byaprak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
#define ANIMAL_HPP
#include<string>

class Animal
{
	protected:
		std::string _type;
	public:
		Animal();
		Animal(const Animal& copy);
		Animal& operator=(const Animal& obj);
		virtual ~Animal();
		void virtual makeSound() const;
		std::string getType() const;
};

#endif