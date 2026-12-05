#include "ClapTrap.hpp"
#include <iostream>

/**
 * @brief Default constructor, creates a ClapTrap called "Default"
 * with 10 hit points, 10 energy points and 0 attack damage
 */
ClapTrap::ClapTrap(void)
	: _name("Default"), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
	std::cout << "ClapTrap default constructor called" << std::endl;
}

/**
 * @brief Constructor with name, the stats are the ones of the subject:
 * 10 hit points, 10 energy points and 0 attack damage
 *
 * @param name Name of the ClapTrap
 */
ClapTrap::ClapTrap(const std::string &name)
	: _name(name), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
	std::cout << "ClapTrap " << _name << " constructor called" << std::endl;
}

/**
 * @brief Copy constructor, creates a new ClapTrap with the same
 * values as other
 *
 * @param other The ClapTrap to be copied
 */
ClapTrap::ClapTrap(const ClapTrap &other)
{
	std::cout << "ClapTrap copy constructor called" << std::endl;
	*this = other;
}

/**
 * @brief Assignment operator, copies all the attributes of other
 * into an object that already exists
 *
 * @param other ClapTrap to copy
 * @return ClapTrap& Reference to this object, so assignments can be chained
 */
ClapTrap	&ClapTrap::operator=(const ClapTrap &other)
{
	std::cout << "ClapTrap copy assignment operator called" << std::endl;
	if (this != &other)
	{
		_name = other._name;
		_hitPoints = other._hitPoints;
		_energyPoints = other._energyPoints;
		_attackDamage = other._attackDamage;
	}
	return (*this);
}

/**
 * @brief Destructor, nothing to free
 */
ClapTrap::~ClapTrap(void)
{
	std::cout << "ClapTrap " << _name << " destructor called" << std::endl;
}

/**
 * @brief Attacks a target, it costs 1 energy point
 *
 * @param target Name of the target
 */
void	ClapTrap::attack(const std::string &target)
{
	if (_hitPoints == 0)
	{
		std::cout << "ClapTrap " << _name << " can't attack, it has no hit points left"
				  << std::endl;
		return ;
	}
	if (_energyPoints == 0)
	{
		std::cout << "ClapTrap " << _name << " can't attack, it has no energy points left"
				  << std::endl;
		return ;
	}
	_energyPoints--;
	std::cout << "ClapTrap " << _name << " attacks " << target << ", causing "
			  << _attackDamage << " points of damage!" << std::endl;
}

/**
 * @brief Loses hit points, it doesn't cost energy
 *
 * @param amount Points of damage taken
 */
void	ClapTrap::takeDamage(unsigned int amount)
{
	if (_hitPoints == 0)
	{
		std::cout << "ClapTrap " << _name << " is already destroyed" << std::endl;
		return ;
	}
	if (amount >= _hitPoints)
		_hitPoints = 0;
	else
		_hitPoints -= amount;
	std::cout << "ClapTrap " << _name << " takes " << amount
			  << " points of damage, " << _hitPoints << " hit points left"
			  << std::endl;
}

/**
 * @brief Gets hit points back, it costs 1 energy point
 *
 * @param amount Hit points recovered
 */
void	ClapTrap::beRepaired(unsigned int amount)
{
	if (_hitPoints == 0)
	{
		std::cout << "ClapTrap " << _name << " can't be repaired, it has no hit points left"
				  << std::endl;
		return ;
	}
	if (_energyPoints == 0)
	{
		std::cout << "ClapTrap " << _name << " can't be repaired, it has no energy points left"
				  << std::endl;
		return ;
	}
	_energyPoints--;
	_hitPoints += amount;
	std::cout << "ClapTrap " << _name << " repairs itself for " << amount
			  << " hit points, " << _hitPoints << " hit points now" << std::endl;
}
