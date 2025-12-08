#ifndef AMATERIA_HPP
#define AMATERIA_HPP

#include <string>

class AMateria
{
protected:
  std::string type;
public:
  AMateria(std::string const & type);
  AMateria(AMateria const & src);
  virtual ~AMateria();

  AMateria & operator=(AMateria const & rhs);

  std::string const & getType() const;
  virtual AMateria* clone() const = 0;
};

#endif