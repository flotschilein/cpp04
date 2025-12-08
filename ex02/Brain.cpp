#include "Brain.hpp"
#include <iostream>
#include <cstdint>

Brain::Brain()
{
  for (int8_t i = 0; i < 100; ++i)
    ideas[i] = "";
  std::cout << "Brain constructor called" << '\n' << std::flush;
}

Brain::Brain(const Brain& other)
{
  for (int8_t i = 0; i < 100; ++i)
    ideas[i] = other.ideas[i];
  std::cout << "Brain copy constructor called" << '\n' << std::flush;
}

Brain& Brain::operator=(const Brain& other)
{
  if (this != &other)
  {
    for (int8_t i = 0; i < 100; ++i)
      ideas[i] = other.ideas[i];
  }
  std::cout << "Brain assignment operator called" << '\n' << std::flush;
  return *this;
}

Brain::~Brain()
{
  std::cout << "Brain destructor called" << '\n' << std::flush;
}
