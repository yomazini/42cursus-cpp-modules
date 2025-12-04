#ifndef FRAGTRP_HPP
#define FRAGTRP_HPP
#include "ClapTrap.hpp"

class FragTrap : public ClapTrap
{

public:
	FragTrap();
	FragTrap(std::string name);
	~FragTrap();
	FragTrap &operator=(const FragTrap &other);
	FragTrap(const FragTrap &other);

	void highFivesGuys(void);
};

#endif