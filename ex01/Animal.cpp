/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: byaprak <byaprak@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 19:08:03 by byaprak           #+#    #+#             */
/*   Updated: 2026/12/04 19:11:58 by byaprak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"Animal.hpp"
#include<iostream>

Animal::Animal()
{
	std::cout << GREEN << "Animal constructor called" << RESET << std::endl;
	this->_type = "";
}

Animal::Animal(const Animal& copy)
{
	std::cout << PURPLE <<"Animal copy constructor called" << RESET << std::endl;
	*this = copy;
}

Animal& Animal::operator=(const Animal& obj)
{
	std::cout << YELLOW << "Animal copy operator called" << RESET << std::endl;
	if (this != &obj)
		this->_type = obj._type;
	return (*this);
}

Animal::~Animal()
{
	std::cout << RED << "Animal destcructor called" << RESET << std::endl;
}

void Animal::makeSound() const
{
	std::cout << "Animal Animal Animal" << std::endl;
}

std::string Animal::getType() const
{
	return (this->_type);
}