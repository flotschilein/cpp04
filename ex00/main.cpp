#include "Dog.hpp"
#include "Cat.hpp"
#include "Animal.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include <iostream>
int main()
{
  const Animal* meta = new Animal();
  const Animal* j = new Dog();
  const Animal* i = new Cat();
  std::cout << j->getType() << " " << std::endl;
  std::cout << i->getType() << " " << std::endl;
  i->makeSound();
  j->makeSound();
  meta->makeSound();
  delete meta;
  delete i;
  delete j;
  
  const WrongAnimal* wrongBase = new WrongAnimal();
  const WrongAnimal* wrongCatAsBase = new WrongCat();
  std::cout << "wrongCatAsBase type: " << wrongCatAsBase->getType() << std::endl;
  wrongBase->makeSound();
  wrongCatAsBase->makeSound();
  delete wrongBase;
  delete wrongCatAsBase;
  return 0;
}