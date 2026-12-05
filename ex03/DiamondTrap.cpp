#include "DiamondTrap.hpp"
#include <iostream>

/**
 * @brief Default constructor, the ClapTrap name is "Default_clap_name"
 * and the DiamondTrap name is "Default"
 *
 * @note With virtual inheritance the most derived class builds the
 * shared ClapTrap part, so the ClapTrap calls inside ScavTrap and
 * FragTrap are ignored. The stats are set at the end because ScavTrap
 * and FragTrap write their own values on the same ClapTrap:
 * hit points of FragTrap (100), energy of ScavTrap (50) and
 * attack damage of FragTrap (30)
 */
DiamondTrap::DiamondTrap(void)
	: ClapTrap("Default_clap_name"), ScavTrap(), FragTrap(), _name("Default")
{
	_hitPoints = 100;
	_energyPoints = 50;
	_attackDamage = 30;
	std::cout << "DiamondTrap default constructor called" << std::endl;
}

/**
 * @brief Constructor with name, the ClapTrap name is name + "_clap_name"
 * as the subject asks
 *
 * @note Same as the default constructor: ClapTrap is built only once,
 * here, and the stats are combined in the body
 *
 * @param name Name of the DiamondTrap
 */
DiamondTrap::DiamondTrap(const std::string &name)
	: ClapTrap(name + "_clap_name"), ScavTrap(name), FragTrap(name), _name(name)
{
	_hitPoints = 100;
	_energyPoints = 50;
	_attackDamage = 30;
	std::cout << "DiamondTrap " << _name << " constructor called" << std::endl;
}

/**
 * @brief Copy constructor, copies the shared ClapTrap part and the
 * DiamondTrap name
 *
 * @note ClapTrap(other) must be called here too: with virtual
 * inheritance the copy of ClapTrap is done by the most derived class
 *
 * @param other The DiamondTrap to be copied
 */
DiamondTrap::DiamondTrap(const DiamondTrap &other)
	: ClapTrap(other), ScavTrap(other), FragTrap(other), _name(other._name)
{
	std::cout << "DiamondTrap copy constructor called" << std::endl;
}

/**
 * @brief Assignment operator, copies the ClapTrap attributes and the
 * DiamondTrap name
 *
 * @note All the stats are in the shared ClapTrap part, so calling
 * ClapTrap::operator= is enough. ScavTrap and FragTrap have no
 * attributes of their own
 *
 * @param other DiamondTrap to copy
 * @return DiamondTrap& Reference to this object
 */
DiamondTrap	&DiamondTrap::operator=(const DiamondTrap &other)
{
	std::cout << "DiamondTrap copy assignment operator called" << std::endl;
	if (this != &other)
	{
		ClapTrap::operator=(other);
		_name = other._name;
	}
	return (*this);
}

/**
 * @brief Destructor, after it the destructors of FragTrap, ScavTrap
 * and ClapTrap are called automatically, in that order
 */
DiamondTrap::~DiamondTrap(void)
{
	std::cout << "DiamondTrap " << _name << " destructor called" << std::endl;
}

/**
 * @brief Prints both names: the one of DiamondTrap and the one of ClapTrap
 *
 * @note _name is the DiamondTrap one, it shadows the ClapTrap one.
 * ClapTrap::_name is needed to reach the attribute of the base class
 */
void	DiamondTrap::whoAmI(void)
{
	std::cout << "I am DiamondTrap " << _name << " and my ClapTrap name is "
			  << ClapTrap::_name << std::endl;
}
