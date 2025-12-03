#include "WrongCat.hpp"
#include <iostream>

WrongCat::WrongCat()
{
  type = "WrongCat";
  std::cout << "WrongCat constructor called for type: " << type << '\n' << std::flush;
}

WrongCat::WrongCat(const WrongCat& other) : WrongAnimal(other)
{
  std::cout << "WrongCat copy constructor called for type: " << type << '\n' << std::flush;
}

WrongCat& WrongCat::operator=(const WrongCat& other)
{
  if (this != &other)
    WrongAnimal::operator=(other);
  std::cout << "WrongCat assignment operator called for type: " << type << '\n' << std::flush;
  return *this;
}

WrongCat::~WrongCat()
{
  std::cout << "WrongCat destructor called for type: " << type << '\n' << std::flush;
}

void WrongCat::makeSound() const
{
  std::cout << "WrongCat: Meow!" << '\n' << std::flush;
}