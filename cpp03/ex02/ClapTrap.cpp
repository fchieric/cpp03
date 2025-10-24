/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fabi <fabi@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 17:08:03 by fabi              #+#    #+#             */
/*   Updated: 2025/10/24 19:42:17 by fabi             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap(std::string name) : _name(name), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
	std::cout << "🏗️ ClapTrap " << _name << " constructed!" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& other)
{
	std::cout << "ClapTrap copy constructor called" << std::endl;
	*this = other;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& other)
{
	std::cout << "ClapTrap assignment operator called" << std::endl;
	if (this != &other) {
		_name = other._name;
		_hitPoints = other._hitPoints;
		_energyPoints = other._energyPoints;
		_attackDamage = other._attackDamage;
	}
	return *this;
}

ClapTrap::~ClapTrap()
{
	std::cout << "⚰️ ClapTrap " << _name << " destroyed!" << std::endl;
}

void ClapTrap::attack(const std::string& target)
{
	if (_hitPoints == 0) {
		std::cout << "🚫 ClapTrap " << _name << " can't attack, no hit points left!" << std::endl;
		return;
	}
	if (_energyPoints == 0) {
		std::cout << "⚡ ClapTrap " << _name << " can't attack, no energy points left!" << std::endl;
		return;
	}
	_energyPoints--;
	std::cout << "⚔️ ClapTrap " << _name << " attacks " << target << ", causing " << _attackDamage << " points of damage! (Energy: " << _energyPoints << ")" << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount) {
	if (_hitPoints == 0) {
		std::cout << "💀 ClapTrap " << _name << " is already destroyed!" << std::endl;
		return;
	}
	if (amount >= _hitPoints) {
		_hitPoints = 0;
		std::cout << "💀 ClapTrap " << _name << " takes " << amount << " points of damage and is destroyed!" << std::endl;
	} else {
		_hitPoints -= amount;
		std::cout << "🤕 ClapTrap " << _name << " takes " << amount << " points of damage! (" << _hitPoints << " HP remaining)" << std::endl;
	}
}

void ClapTrap::beRepaired(unsigned int amount)
{
	if (_hitPoints == 0) {
		std::cout << "🚫 ClapTrap " << _name << " can't repair, no hit points left!" << std::endl;
		return;
	}
	if (_energyPoints == 0) {
		std::cout << "⚡ ClapTrap " << _name << " can't repair, no energy points left!" << std::endl;
		return;
	}
	_energyPoints--;
	_hitPoints += amount;
	std::cout << "🩹 ClapTrap " << _name << " repairs itself, gaining " << amount << " hit points! (" << _hitPoints << " HP total) (Energy: " << _energyPoints << ")" << std::endl;
}