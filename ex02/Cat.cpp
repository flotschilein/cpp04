#include "Cat.hpp"
#include <iostream>

Cat::Cat()
{
  type = "Cat";
  brain = new Brain();
  std::cout << "Cat constructor called for type: " << type << '\n' << std::flush;
}

Cat::Cat(const Cat& other) : Animal(other)
{
  if (other.brain)
    brain = new Brain(*other.brain);
  else
    brain = new Brain();
  type = other.type;
  std::cout << "Cat copy constructor called for type: " << type << '\n' << std::flush;
}

Cat& Cat::operator=(const Cat& other)
{
  if (this != &other)
  {
    Animal::operator=(other);
    delete brain;
    brain = (other.brain) ? new Brain(*other.brain) : new Brain();
    type = other.type;
  }
  std::cout << "Cat assignment operator called for type: " << type << '\n' << std::flush;
  return *this;
}

Cat::~Cat()
{
  delete brain;
  std::cout << "Cat destructor called for type: " << type << '\n' << std::flush;
}

void Cat::makeSound() const
{
  std::cout << "Cat: Meow!" << '\n' << std::flush;
}

void Cat::setIdea(int8_t idx, const std::string& idea){
  if (idx >= 0 && idx < 100)
    brain->ideas[idx] = idea;
}

std::string Cat::getIdea(int8_t idx) const{
  if (idx >= 0 && idx < 100)
    return brain->ideas[idx];
  return "";
}