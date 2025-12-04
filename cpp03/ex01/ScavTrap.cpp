#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap()
{
	_hitPts = 100;
	_enegyPts = 50;
	_attackDamge = 20;
	std::cout << "ScavTrap Default constructed." << std::endl;
}

ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
	_hitPts = 100;
	_enegyPts = 50;
	_attackDamge = 20;

	std::cout << "ScavTrap : " << this->_name << " is constructed." << std::endl;
}

ScavTrap::~ScavTrap()
{

	std::cout << "ScavTrap " << this->_name << " destroyed." << std::endl;
}

void ScavTrap::attack(const std::string &target)
{
	if (_enegyPts > 0 && _hitPts > 0)
	{
		std::cout << "ScavTrap " << _name << " attacks " << target
				  << ", Causing " << _attackDamge << " points of damage! " << std::endl;
		_enegyPts--;
	}
	else
		std::cout << "ScavTrap " << _name << " can't attack (No Energy || HP) . " << std::endl;
}

void ScavTrap::guardGate()
{
	std::cout << "ScavTrap:  " << _name << " is Now in The ==> Gate keeper Mode " << std::endl;
}

ScavTrap &ScavTrap::operator=(const ScavTrap &other)
{
	if (this != &other)
	{
		ClapTrap::operator=(other);
	}
	std::cout << "ScavTrap Assignment Operator called" << std::endl;
	return *this;
}

ScavTrap::ScavTrap(const ScavTrap &other) : ClapTrap(other)
{
	*this = other;
	std::cout << " ==> ScavTrap Copy Constructor called" << std::endl;
}