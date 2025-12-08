#include "Character.hpp"
#include "AMateria.hpp"

Character::Character(std::string const & name) : name(name){
  for (u_int8_t i = 0; i < 4; i++)
    inv[i] = 0;
}

Character::Character(Character const & src) : name(src.name){
  for (u_int8_t i = 0; i < 4; i++)
  {
    if (src.inv[i])
      inv[i] = src.inv[i]->clone();
    else
      inv[i] = 0;
  }
}

Character::~Character(){
  for (u_int8_t i = 0; i < 4; i++)
    delete inv[i];
}

Character & Character::operator=(Character const & other){
  if (this != &other)
  {
    name = other.name;
    for (u_int8_t i = 0; i < 4; i++)
    {
      delete inv[i];
      if (other.inv[i])
        inv[i] = other.inv[i]->clone();
      else
        inv[i] = 0;
    }
  }
  return *this;
}


std::string const & Character::getName() const
{
    return name;
}

void Character::equip(AMateria* m)
{
  if (!m)
    return;

  for (u_int8_t i = 0; i < 4; i++)
  {
    if (inv[i] == 0)
    {
      inv[i] = m;
      return;
    }
  }
}

void Character::unequip(u_int8_t idx)
{
  if (idx < 0 || idx > 3)
    return;
  inv[idx] = 0;
}

void Character::use(u_int8_t idx, ICharacter& target)
{
  if (idx < 0 || idx > 3)
    return;
  if (inv[idx])
    inv[idx]->use(target);
}