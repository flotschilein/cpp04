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