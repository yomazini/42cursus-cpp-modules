
#ifndef HUMANB_HPP
#define HUMANB_HPP

#include "Weapon.hpp"

class HumanB
{
private:
	std::string name;
	 Weapon *weap0n;

public:
	HumanB(const std::string &thename);

	void setWeapon(Weapon &weapon);

	void attack() const;

	~HumanB();
};

#endif