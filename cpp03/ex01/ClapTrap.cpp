#include "ClapTrap.hpp"

ClapTrap::ClapTrap() : _name("default"), _enegyPts(10), _attackDamge(0), _hitPts(10)
{
	std::cout << "ClapTrap " << _name << " start" << std::endl;
}
ClapTrap::ClapTrap(std::string str) : _name(str), _enegyPts(10), _attackDamge(0), _hitPts(10)
{
	std::cout << "ClapTrap " << _name << " start" << std::endl;
}
ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap " << _name << " destroyed." << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &other)

{
	*this = other;
	std::cout << "ClapTrap Copy Constructor iscalled" << std::endl;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &other)
{
	if (&other != this)
	{
		this->_name = other._name;
		this->_enegyPts = other._enegyPts;
		this->_hitPts = other._hitPts;
		this->_attackDamge = other._attackDamge;
	}
	std::cout << "[Copy Assignment] ClapTrap \"" << _name << "\" assigned fron another ClapTrap." << std::endl;
	return *this;
}
void ClapTrap::attack(const std::string &target)
{
	if (_enegyPts > 0 && _hitPts > 0)
	{
		_enegyPts--;
		std::cout << "ClapTrap " << _name << " attacks " << target
				  << ", causing " << _attackDamge << " points of damage!" << std::endl;
	}
	else
	{
		std::cout << "ClapTrap " << _name << " can't attack (No Energy || HP) . " << std::endl;
	}
}

void ClapTrap::takeDamage(unsigned int amount)
{
	if (_hitPts > 0)
	{
		if (amount >= _hitPts)
			_hitPts = 0;
		else
			_hitPts -= amount;

		std::cout << "ClapTrap " << _name << " took " << amount
				  << " damage! HP left: " << _hitPts << std::endl;
	}
	else
	{
		std::cout << "ClapTrap " << _name << " is already dead!" << std::endl;
	}
}

void ClapTrap::beRepaired(unsigned int amount)
{
	if (_enegyPts > 0 && _hitPts > 0)
	{
		_enegyPts--;
		_hitPts += amount;
		std::cout << "ClapTrap " << _name << " repairs itself (+ " << amount
				  << " HP). HP is now: " << _hitPts << std::endl;
	}
	else
	{
		std::cout << "ClapTrap " << _name << " can't repair (No Energy/HP)!" << std::endl;
	}
}