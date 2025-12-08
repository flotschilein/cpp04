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