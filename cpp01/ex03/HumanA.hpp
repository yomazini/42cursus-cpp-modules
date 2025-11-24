
#ifndef HUMANA_HPP
#define HUMANA_HPP

#include "Weapon.hpp"

class HumanA
{
	private:
	std::string name ;
	Weapon &weap0n;
	public:
	HumanA(const std::string &thename, Weapon &weapon);
	void attack() const;
	~HumanA();

};


#endif