#include "AMateria.hpp"
#include <iostream>

AMateria::AMateria(std::string const & type) : type(type){
}

AMateria::AMateria(AMateria const & src) : type(src.type){
}

AMateria::~AMateria(){
}

AMateria & AMateria::operator=(AMateria const & other){
  if (this != &other)
    this->type = other.type;
  return *this;
}

std::string const & AMateria::getType() const{
  return type;
}

void AMateria::use(ICharacter & target){
  (void)target;
}