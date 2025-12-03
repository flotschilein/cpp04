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