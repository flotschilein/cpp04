#ifndef DOG_HPP
#define DOG_HPP

#include "Animal.hpp"
#include "Brain.hpp"
#include <cstdint>

class Dog : public Animal
{
private:
  Brain* brain;
public:
  Dog();
  Dog(const Dog& other);
  Dog& operator=(const Dog& other);
  virtual ~Dog();

  void makeSound() const override;
  void setIdea(int8_t idk, const std::string& idea);
  std::string getIdea(int8_t idk) const;
};

#endif