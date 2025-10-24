/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fabi <fabi@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 17:36:10 by fabi              #+#    #+#             */
/*   Updated: 2025/10/24 19:44:24 by fabi             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
	this->_hitPoints = 100; 
	this->_energyPoints = 50;  
	this->_attackDamage = 20;  
	std::cout << "⚙️ ScavTrap Constructor called for " << this->_name << ": Ready to guard!" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap& other) : ClapTrap(other)
{
	std::cout << "ScavTrap Copy constructor called for " << this->_name << std::endl;
}

ScavTrap& ScavTrap::operator=(const ScavTrap& other)
{
	if (this != &other) {
		ClapTrap::operator=(other); 
		std::cout << "ScavTrap Assignation operator called for " << this->_name << std::endl;
	}
	return *this;
}

ScavTrap::~ScavTrap()
{
	std::cout << "💥 ScavTrap Destructor called for " << this->_name << ": Bye, my love!" << std::endl;
}

void ScavTrap::attack(const std::string& target)
{
	if (this->_hitPoints == 0 || this->_energyPoints == 0) {
		std::cout << "ScavTrap " << this->_name << " can't attack! HP: " << this->_hitPoints 
				  << ", Energy: " << this->_energyPoints << std::endl;
		return;
	}
	this->_energyPoints--;
	std::cout << "⚔️ ScavTrap " << this->_name << " attacks " << target 
			  << " fiercely, causing " << this->_attackDamage << " points of damage! (Energy: " << this->_energyPoints << ")" << std::endl; 
}

void ScavTrap::guardGate()
{
	std::cout << "🛡️ ScavTrap " << this->_name << " is now in Gate keeper mode." << std::endl;
}