/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: byaprak <byaprak@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 01:53:43 by byaprak           #+#    #+#             */
/*   Updated: 2026/12/04 21:19:04 by byaprak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"Dog.hpp"
#include"Cat.hpp"
#include<iostream>

int main(void)
{
	Animal*	animal[4];
	
	animal[0] = new Dog();
	animal[1] = new Dog();
	animal[2] = new Cat();
	animal[3] = new Cat();
	for(int i = 0; i < 4; i++)
	{
		delete animal[i];
	}

	Dog* Dogy = new Dog();
	Cat* Caty = new Cat();
	Dogy->setIdea("Bone");
	Caty->setIdea("Mama");
	std::cout << "-----------------------------------FIRST-------------------------------------" << std::endl;
	Dogy->printIdeas();
	Caty->printIdeas();
	std::cout << "------------------------------------------------------------------------" << std::endl;
	Dog* newDogy = new Dog(*Dogy);
	Cat* newCaty = new Cat(*Caty);
	delete Dogy;
	delete Caty;
	std::cout << "------------------------------------------------------------------------" << std::endl;
	newDogy->printIdeas();
	newCaty->printIdeas();
	std::cout << "------------------------------------------------------------------------" << std::endl;
	delete newDogy;
	delete newCaty;
}