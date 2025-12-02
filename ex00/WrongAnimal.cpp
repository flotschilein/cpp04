#include "WrongAnimal.hpp"
#include <iostream>

WrongAnimal::WrongAnimal() : type("Unknown")
{
  std::cout << "WrongAnimal base constructor called for type:" << type << '\n' << std::flush;
}

WrongAnimal::WrongAnimal(const WrongAnimal& other) : type(other.type)
{
  std::cout << "WrongAnimal copy constructor called for type:" << type << '\n' << std::flush;
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal& other)
{
  if (this != &other)
    type = other.type;
  std::cout << "WrongAnimal assignment operator called for type:" << type << '\n' << std::flush;
  return *this;
}

WrongAnimal::~WrongAnimal()
{
  std::cout << "WrongAnimal base destructor called for type:" << type << '\n' << std::flush;
}

void WrongAnimal::makeSound() const
{
  std::cout << "WrongAnimal: generic WrongAnimal noise" << '\n' << std::flush;
}

std::string WrongAnimal::getType() const
{
  return type;
}