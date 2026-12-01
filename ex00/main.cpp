/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: byaprak <byaprak@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 23:42:53 by byaprak           #+#    #+#             */
/*   Updated: 2026/12/01 01:13:30 by byaprak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"Cat.hpp"
#include"Dog.hpp"
#include"WrongCat.hpp"
#include"WrongAnimal.hpp"
#include<iostream>

int main()
{
	const Animal* meta = new Animal();
	const Animal* dog = new Dog();
	const Animal* cat = new Cat();
	const WrongAnimal* wmeta = new WrongAnimal();
	const WrongAnimal* wcat  = new WrongCat();

	std::cout << dog->getType() << " " << std::endl;
	std::cout << cat->getType() << " " << std::endl;
	std::cout << wcat->getType() << " " << std::endl;
	cat->makeSound(); //will output the cat sound!
	dog->makeSound();
	meta->makeSound();
	wmeta->makeSound();
	std::cout << "----------------------------------" << std::endl;
	wcat->makeSound();
	std::cout << "----------------------------------" << std::endl;
	delete meta;
	delete dog;
	delete cat;
	delete wmeta;
	delete wcat;
	return 0;
}