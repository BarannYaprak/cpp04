/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: byaprak <byaprak@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 22:27:55 by byaprak           #+#    #+#             */
/*   Updated: 2026/12/01 00:06:26 by byaprak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
#define DOG_HPP
#include "Animal.hpp"

class Dog:public Animal
{
	public:

	public:
		Dog();
		Dog(const Dog& copy);
		Dog& operator=(const Dog& obj);
		virtual ~Dog();
		void virtual makeSound() const;
};

#endif