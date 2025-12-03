#ifndef CAT_HPP
#define CAT_HPP

#include "Animal.hpp"
#include "Brain.hpp"
#include <cstdint>


class Cat : public Animal
{
private:
  Brain* brain;
public:
  Cat();
  Cat(const Cat& other);
  Cat& operator=(const Cat& other);
  virtual ~Cat();

  void makeSound() const override;
  void setIdea(int8_t idx, const std::string& idea);
  std::string getIdea(int8_t idx) const;
};

#endif