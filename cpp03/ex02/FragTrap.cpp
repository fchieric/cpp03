/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fabi <fabi@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 19:48:11 by fabi              #+#    #+#             */
/*   Updated: 2025/10/24 19:48:13 by fabi             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap(std::string name) : ClapTrap(name) {
	this->_hitPoints = 100;
	this->_energyPoints = 100;
	this->_attackDamage = 30;
	std::cout << "🚀 FragTrap Constructor called for " << this->_name << ": What a cool guy!" << std::endl;
}

FragTrap::FragTrap(const FragTrap& other) : ClapTrap(other) {
	std::cout << "FragTrap Copy constructor called for " << this->_name << std::endl;
}

FragTrap& FragTrap::operator=(const FragTrap& other) {
	if (this != &other) {
		ClapTrap::operator=(other);
		std::cout << "FragTrap Assignation operator called for " << this->_name << std::endl;
	}
	return *this;
}

FragTrap::~FragTrap() {
	std::cout << "👋 FragTrap Destructor called for " << this->_name << ": See ya!" << std::endl;
}

void FragTrap::highFivesGuys(void) {
	std::cout << "✋ FragTrap " << this->_name << " requests a positive high-fives!" << std::endl;
}