#ifndef ICHARACTER_HPP
#define ICHARACTER_HPP

#include <string>
#include <cstdint>
class AMateria;

class ICharacter
{
public:
  virtual ~ICharacter() {}
  virtual std::string const & getName() const = 0;
  virtual void equip(AMateria* m) = 0;
  virtual void unequip(u_int8_t idx) = 0;
  virtual void use(u_int8_t idx, ICharacter& target) = 0;
};

#endif
