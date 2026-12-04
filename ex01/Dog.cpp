/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: byaprak <byaprak@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 22:29:37 by byaprak           #+#    #+#             */
/*   Updated: 2026/12/04 19:18:16 by byaprak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"Dog.hpp"
#include<iostream>
Dog::Dog()
{
	std::cout << GREEN << "Dog constructor called" << RESET << std::endl;
	this->_type = "Dog";
	this->_brain = new Brain();
}

Dog::Dog(const Dog& copy): Animal(copy)
{
	std::cout << PURPLE << "Dog copy constructor called" << RESET << std::endl;
	*this = copy;
	this->_brain = new Brain(*copy._brain);
}

Dog& Dog::operator=(const Dog& obj)
{
	std::cout << YELLOW << "Dog copy operator called" << RESET << std::endl;
	if (this != &obj)
	{
		this->_type = obj._type;
		this->_brain = obj._brain;
	}
	return (*this);
}

Dog::~Dog()
{
	std::cout << RED << "Dog destructor called" << RESET << std::endl;
	delete _brain;
}

void Dog::makeSound() const
{
	std::cout << "Woof Woof Woof" << std::endl;
}

std::string Dog::getIdea(int index)
{
	return (this->_brain->getIdea(index));
}

void		Dog::printIdeas(void) const
{
	this->_brain->printIdeas();
}

void		Dog::setIdea(std::string idea)
{
	this->_brain->setIdea(idea);
}
