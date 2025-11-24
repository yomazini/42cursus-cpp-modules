#include "Weapon.hpp"

Weapon::Weapon(const std::string &thetype) : type(thetype)
{
}

const std::string &Weapon::getType() const
{
	return type;
}

void Weapon::setType(const std::string &thenewtype)
{
	type = thenewtype;
}

Weapon::~Weapon() {};
