#ifndef CHARACTER_HPP
#define CHARACTER_HPP

#include "ICharacter.hpp"
#include "AMateria.hpp"

class Character : public ICharacter
{
private:
    std::string name;
    AMateria*   inv[4];

public:
    Character(std::string const & name);
    Character(Character const & src);
    virtual ~Character();

    Character & operator=(Character const & other);

    virtual std::string const & getName() const;
    virtual void equip(AMateria* m);
    virtual void unequip(u_int8_t idx);
    virtual void use(u_int8_t idx, ICharacter & target);
};

#endif
