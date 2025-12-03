#include <iostream>
#include "Dog.hpp"

Dog::Dog()
{
  type = "Dog";
  std::cout << "Dog constructor called for type: " << type << '\n' << std::flush;
}

Dog::Dog(const Dog& other) : Animal(other)
{
  std::cout << "Dog copy constructor called for type: " << type << '\n' << std::flush;
}

Dog& Dog::operator=(const Dog& other)
{
  if (this != &other)
    Animal::operator=(other);
  std::cout << "Dog assignment operator called for type: " << type << '\n' << std::flush;
  return *this;
}

Dog::~Dog()
{
  std::cout << "Dog destructor called for type: " << type << '\n' << std::flush;
}

void Dog::makeSound() const
{
  std::cout << "Dog: Bark!" << '\n' << std::flush;
}

void Dog::setIdea(u_int8_t idx, const std::string& idea){
  if (idx >= 0 && idx < 100)
    brain->ideas[idx] = idea;
}

std::string Dog::getIdea(uint8_t idx) const{
  if (idx >= 0 && idx < 100)
    return brain->ideas[idx];
  return "";
}