#include "ScavTrap.hpp"
#include <iostream>

/**
 * @brief Default constructor, builds the ClapTrap part first and
 * then sets the ScavTrap stats: 100 hit points, 50 energy points
 * and 20 attack damage
 *
 * @note The stats can't go in the initialization list because they
 * are attributes of ClapTrap: the list can only initialise the base
 * class and the attributes of this class
 */
ScavTrap::ScavTrap(void) : ClapTrap()
{
	_hitPoints = 100;
	_energyPoints = 50;
	_attackDamage = 20;
	std::cout << "ScavTrap default constructor called" << std::endl;
}

/**
 * @brief Constructor with name, ClapTrap(name) builds the base part
 * with the name and then the ScavTrap stats are set
 *
 * @param name Name of the ScavTrap
 */
ScavTrap::ScavTrap(const std::string &name) : ClapTrap(name)
{
	_hitPoints = 100;
	_energyPoints = 50;
	_attackDamage = 20;
	std::cout << "ScavTrap " << _name << " constructor called" << std::endl;
}

/**
 * @brief Copy constructor, the copy constructor of ClapTrap copies
 * all the attributes, ScavTrap has no attributes of its own
 *
 * @param other The ScavTrap to be copied
 */
ScavTrap::ScavTrap(const ScavTrap &other) : ClapTrap(other)
{
	std::cout << "ScavTrap copy constructor called" << std::endl;
}

/**
 * @brief Assignment operator, it calls the one of ClapTrap so the
 * attributes are copied without repeating code
 *
 * @param other ScavTrap to copy
 * @return ScavTrap& Reference to this object
 */
ScavTrap	&ScavTrap::operator=(const ScavTrap &other)
{
	std::cout << "ScavTrap copy assignment operator called" << std::endl;
	ClapTrap::operator=(other);
	return (*this);
}

/**
 * @brief Destructor, after it the destructor of ClapTrap is called
 * automatically (reverse order of construction)
 */
ScavTrap::~ScavTrap(void)
{
	std::cout << "ScavTrap " << _name << " destructor called" << std::endl;
}

/**
 * @brief ScavTrap version of attack, same rules as ClapTrap but
 * with its own message
 *
 * @note attack is virtual in ClapTrap, so this version is used even
 * through a ClapTrap pointer or reference
 *
 * @param target Name of the target
 */
void	ScavTrap::attack(const std::string &target)
{
	if (_hitPoints == 0)
	{
		std::cout << "ScavTrap " << _name << " can't attack, it has no hit points left"
				  << std::endl;
		return ;
	}
	if (_energyPoints == 0)
	{
		std::cout << "ScavTrap " << _name << " can't attack, it has no energy points left"
				  << std::endl;
		return ;
	}
	_energyPoints--;
	std::cout << "ScavTrap " << _name << " fiercely attacks " << target
			  << ", causing " << _attackDamage << " points of damage!" << std::endl;
}

/**
 * @brief Special ability of ScavTrap, only prints a message
 */
void	ScavTrap::guardGate(void)
{
	std::cout << "ScavTrap " << _name << " is now in Gate keeper mode" << std::endl;
}
