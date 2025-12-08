#ifndef MATERIASOURCE_HPP
#define MATERIASOURCE_HPP

#include "IMateriaSource.hpp"
#include "AMateria.hpp"

class MateriaSource : public IMateriaSource
{
private:
  AMateria* _learned[4];
public:
  MateriaSource();
  MateriaSource(MateriaSource const & src);
  virtual ~MateriaSource();
  MateriaSource & operator=(MateriaSource const & other);

  virtual void learnMateria(AMateria* m);
  virtual AMateria* createMateria(std::string const & type);
};

#endif
