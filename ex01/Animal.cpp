#include "Animal.hpp"
#include <iostream>

Animal::Animal() : type("Unknown")
{
  std::cout << "Animal base constructor called for type:" << type << '\n' << std::flush;
}

Animal::Animal(const Animal& other) : type(other.type)
{
  std::cout << "Animal copy constructor called for type:" << type << '\n' << std::flush;
}

Animal& Animal::operator=(const Animal& other)
{
  if (this != &other)
    type = other.type;
  std::cout << "Animal assignment operator called for type:" << type << '\n' << std::flush;
  return *this;
}

Animal::~Animal()
{
  std::cout << "Animal base destructor called for type:" << type << '\n' << std::flush;
}

void Animal::makeSound() const
{
  std::cout << "Animal: generic animal noise" << '\n' << std::flush;
}

std::string Animal::getType() const
{
  return type;
}