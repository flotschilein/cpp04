#include "Dog.hpp"
#include "Cat.hpp"
#include "Animal.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include <iostream>
int main()
{
  std::cout << "=== Construct zoo (half dogs, half cats) ===" << '\n' << std::flush;
  const int N = 6;
  Animal* zoo[N];
  // Animal* a = new Animal(); //try for eval
  for (int i = 0; i < N; ++i)
  {
    if (i < N / 2)
      zoo[i] = new Dog();
    else
      zoo[i] = new Cat();
  }

  std::cout << '\n' << "=== Zoo sounds and types ===" << '\n' << std::flush;
  for (int i = 0; i < N; ++i)
  {
    std::cout << "zoo[" << i << "] type: " << zoo[i]->getType() << " -> " << std::flush;
    zoo[i]->makeSound();
  }

  std::cout << '\n' <<"=== Deep copy tests (Dog) ===" << '\n' << std::flush;
  Dog* d1 = new Dog();
  d1->setIdea(0, "I love bones");
  Dog* d2 = new Dog(*d1);
  std::cout << "d1 idea0: " << d1->getIdea(0) << '\n' << std::flush;
  std::cout << "d2 idea0: " << d2->getIdea(0) << '\n' << std::flush;
  d1->setIdea(0, "I prefer kibble");
  std::cout << "after change d1 idea0: " << d1->getIdea(0) << '\n' << std::flush;
  std::cout << "after change d2 idea0 (should be unchanged): " << d2->getIdea(0) << '\n' << std::flush;
  delete d1;
  delete d2;

  std::cout << '\n' << "=== Deep copy tests (Cat) ===" << '\n' << std::flush;
  Cat c1;
  c1.setIdea(0, "Chase laser");
  Cat c2 = c1;
  std::cout << "c1 idea0: " << c1.getIdea(0) << '\n' << std::flush;
  std::cout << "c2 idea0: " << c2.getIdea(0) << '\n' << std::flush;
  c1.setIdea(0, "Nap on keyboard");
  std::cout << "after change c1 idea0: " << c1.getIdea(0) << '\n' << std::flush;;
  std::cout << "after change c2 idea0 (should be unchanged): " << c2.getIdea(0) << '\n' << std::flush;
  std::cout << '\n' << "=== Deleting zoo via Animal* (virtual destructors expected) ===" << '\n' << std::flush;
  for (int i = 0; i < N; ++i)
    delete zoo[i];

  std::cout << '\n' << "=== WrongAnimal non-virtual demo ===" << '\n' << std::flush;
  const WrongAnimal* wrongBase = new WrongAnimal();
  const WrongAnimal* wrongCatAsBase = new WrongCat();
  std::cout << "wrongCatAsBase type: " << wrongCatAsBase->getType() << '\n' << std::flush;
  wrongBase->makeSound();
  wrongCatAsBase->makeSound();
  delete wrongBase;
  delete wrongCatAsBase;
  std::cout << '\n' << "End of tests." << '\n' << std::flush;
  return 0;
}