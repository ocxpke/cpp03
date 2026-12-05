#include "FragTrap.hpp"
#include <iostream>

/**
 * @brief Default constructor, builds the ClapTrap part first and
 * then sets the FragTrap stats: 100 hit points, 100 energy points
 * and 30 attack damage
 *
 * @note The stats can't go in the initialization list because they
 * are attributes of ClapTrap: the list can only initialise the base
 * class and the attributes of this class
 */
FragTrap::FragTrap(void) : ClapTrap()
{
	_hitPoints = 100;
	_energyPoints = 100;
	_attackDamage = 30;
	std::cout << "FragTrap default constructor called" << std::endl;
}

/**
 * @brief Constructor with name, ClapTrap(name) builds the base part
 * with the name and then the FragTrap stats are set
 *
 * @param name Name of the FragTrap
 */
FragTrap::FragTrap(const std::string &name) : ClapTrap(name)
{
	_hitPoints = 100;
	_energyPoints = 100;
	_attackDamage = 30;
	std::cout << "FragTrap " << _name << " constructor called" << std::endl;
}

/**
 * @brief Copy constructor, the copy constructor of ClapTrap copies
 * all the attributes, FragTrap has no attributes of its own
 *
 * @param other The FragTrap to be copied
 */
FragTrap::FragTrap(const FragTrap &other) : ClapTrap(other)
{
	std::cout << "FragTrap copy constructor called" << std::endl;
}

/**
 * @brief Assignment operator, it calls the one of ClapTrap so the
 * attributes are copied without repeating code
 *
 * @param other FragTrap to copy
 * @return FragTrap& Reference to this object
 */
FragTrap	&FragTrap::operator=(const FragTrap &other)
{
	std::cout << "FragTrap copy assignment operator called" << std::endl;
	ClapTrap::operator=(other);
	return (*this);
}

/**
 * @brief Destructor, after it the destructor of ClapTrap is called
 * automatically (reverse order of construction)
 */
FragTrap::~FragTrap(void)
{
	std::cout << "FragTrap " << _name << " destructor called" << std::endl;
}

/**
 * @brief Special ability of FragTrap, only prints a message
 *
 * @note FragTrap doesn't redefine attack, so it uses the one of
 * ClapTrap (its attack message says "ClapTrap")
 */
void	FragTrap::highFivesGuys(void)
{
	std::cout << "FragTrap " << _name << ": Hey guys, high five!" << std::endl;
}
