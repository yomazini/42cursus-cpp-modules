#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap()
{
	_hitPts = 100;
	_enegyPts = 100;
	_attackDamge = 30;
	std::cout << "FragTrap Default constructed." << std::endl;
}
FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
	_hitPts = 100;
	_enegyPts = 100;
	_attackDamge = 30;
	std::cout << "FragTrap : " << this->_name << " is constructed." << std::endl;
}

FragTrap::~FragTrap()
{
	std::cout << "FragTrap " << this->_name << " destroyed." << std::endl;
}
FragTrap::FragTrap(const FragTrap &other) : ClapTrap(other)
{

	*this = other;
	std::cout << " ==> FragTrap Copy Constructor called" << std::endl;
}

FragTrap &FragTrap::operator=(const FragTrap &other)
{
	if (this != &other)
	{
		ClapTrap::operator=(other);
	}
	std::cout << "FragTrap Assignment Operator called" << std::endl;
	return *this;
}

void FragTrap::highFivesGuys()
{
	std::cout << "FragTrap : " << _name << " requested To - High-Fives -" << std::endl;
}
