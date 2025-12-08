#include "MateriaSource.hpp"

MateriaSource::MateriaSource(){
  for (u_int8_t i = 0; i < 4; i++)
    learned[i] = 0;
}

MateriaSource::MateriaSource(MateriaSource const & src){
  for (u_int8_t i = 0; i < 4; i++)
  {
    if (src.learned[i])
      learned[i] = src.learned[i]->clone();
    else
      learned[i] = 0;
  }
}

MateriaSource::~MateriaSource(){
  for (u_int8_t i = 0; i < 4; i++)
    delete learned[i];
}


MateriaSource & MateriaSource::operator=(MateriaSource const & other){
  if (this != &other)
  {
    for (u_int8_t i = 0; i < 4; i++)
    {
      delete learned[i];
      if (other.learned[i])
        learned[i] = other.learned[i]->clone();
      else
        learned[i] = 0;
    }
  }
  return *this;
}

void MateriaSource::learnMateria(AMateria* m){
  if (!m)
    return;
  for (u_int8_t i = 0; i < 4; i++)
  {
    if (learned[i] == 0)
    {
      learned[i] = m->clone();
      return;
    }
  }
}

AMateria* MateriaSource::createMateria(std::string const & type){
  for (u_int8_t i = 0; i < 4; i++)
  {
    if (learned[i] && learned[i]->getType() == type)
      return learned[i]->clone();
  }
  return 0;
}