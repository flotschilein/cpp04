#include <iostream>
#include "Dog.hpp"

Dog::Dog()
{
  type = "Dog";
  brain = new Brain();
  std::cout << "Dog constructor called for type: " << type << '\n' << std::flush;
}

Dog::Dog(const Dog& other) : Animal(other)
{
  if (other.brain)
    brain = new Brain(*other.brain);
  else
    brain = new Brain();
  type = other.type;
  std::cout << "Dog copy constructor called for type: " << type << '\n' << std::flush;
}

Dog& Dog::operator=(const Dog& other)
{
  if (this != &other)
  {
    Animal::operator=(other);
    delete brain;
    brain = (other.brain) ? new Brain(*other.brain) : new Brain();
    type = other.type;
  }
  std::cout << "Dog assignment operator called for type: " << type << '\n' << std::flush;
  return *this;
}

Dog::~Dog()
{
  delete brain;
  std::cout << "Dog destructor called for type: " << type << '\n' << std::flush;
}

void Dog::makeSound() const
{
  std::cout << "Dog: Bark!" << '\n' << std::flush;
}

void Dog::setIdea(int8_t idx, const std::string& idea){
  if (idx >= 0 && idx < 100)
    brain->ideas[idx] = idea;
}

std::string Dog::getIdea(int8_t idx) const{
  if (idx >= 0 && idx < 100)
    return brain->ideas[idx];
  return "";
}