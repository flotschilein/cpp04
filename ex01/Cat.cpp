#include "Cat.hpp"
#include <iostream>

Cat::Cat()
{
  type = "Cat";
  std::cout << "Cat constructor called for type: " << type << '\n' << std::flush;
}

Cat::Cat(const Cat& other) : Animal(other)
{
  std::cout << "Cat copy constructor called for type: " << type << '\n' << std::flush;
}

Cat& Cat::operator=(const Cat& other)
{
  if (this != &other)
    Animal::operator=(other);
  std::cout << "Cat assignment operator called for type: " << type << '\n' << std::flush;
  return *this;
}

Cat::~Cat()
{
  std::cout << "Cat destructor called for type: " << type << '\n' << std::flush;
}

void Cat::makeSound() const
{
  std::cout << "Cat: Meow!" << '\n' << std::flush;
}

void Cat::setIdea(u_int8_t idx, const std::string& idea){
  if (idx >= 0 && idx < 100)
    brain->ideas[idx] = idea;
}

std::string Cat::getIdea(uint8_t idx) const{
  if (idx >= 0 && idx < 100)
    return brain->ideas[idx];
  return "";
}