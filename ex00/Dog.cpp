/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: byaprak <byaprak@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 22:29:37 by byaprak           #+#    #+#             */
/*   Updated: 2026/11/30 22:30:43 by byaprak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"Dog.hpp"
#include<iostream>
Dog::Dog()
{
	std::cout << "Dog constructor called" << std::endl;
	this->_type = "Dog";	
}

Dog::Dog(const Dog& copy)
{
	std::cout << "Dog copy constructor called" << std::endl;
	*this = copy;
}
Dog& Dog::operator=(const Dog& obj)
{
	std::cout << "Dog copy operator called" << std::endl;
	if (this != &obj)
	{
		this->_type = obj._type;
	}
}

Dog::~Dog()
{
	std::cout << "Dog destructor called" << std::endl;
}
void Dog::makeSound()
{
	std::cout << "Woof Woof Woof" << std::endl;
}