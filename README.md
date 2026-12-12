# C++ Modules (CPP 00 – 09)

![Language](https://img.shields.io/badge/language-C%2B%2B98-blue)
![School](https://img.shields.io/badge/1337-42%20Network-black)

The ten C++ modules of the 42 curriculum, a step-by-step path from basic classes to templates and the STL. Every exercise compiles with `c++ -Wall -Wextra -Werror -std=c++98`.

## Modules

| Module | Topics | Exercises |
| --- | --- | --- |
| [**CPP00**](cpp00) | namespaces, classes, member functions, `iostream`, `static`/`const` | Megaphone, PhoneBook |
| [**CPP01**](cpp01) | memory allocation, references, pointers to members, `switch` | Zombie horde, `HumanA`/`HumanB` and `Weapon`, file replace (sed clone), `Harl` |
| [**CPP02**](cpp02) | ad-hoc polymorphism, operator overloading, Orthodox Canonical Form | `Fixed`, a fixed-point number class |
| [**CPP03**](cpp03) | inheritance | `ClapTrap` → `ScavTrap` / `FragTrap` |
| [**CPP04**](cpp04) | subtype polymorphism, abstract classes, interfaces, deep copies | `Animal` / `Dog` / `Cat` with `Brain`, `AAnimal` |
| [**CPP05**](cpp05) | exceptions | `Bureaucrat`, `AForm` and its concrete forms, `Intern` (factory) |
| [**CPP06**](cpp06) | C++ casts (`static_cast`, `reinterpret_cast`, `dynamic_cast`) | `ScalarConverter`, `Serializer`, runtime type identification |
| [**CPP07**](cpp07) | function and class templates | `swap`/`min`/`max`, `iter`, a generic `Array<T>` |
| [**CPP08**](cpp08) | templated containers, iterators, algorithms | `easyfind`, `Span`, `MutantStack` (an iterable `std::stack`) |
| [**CPP09**](cpp09) | STL containers in practice | `BitcoinExchange` (`std::map`), `RPN` calculator (`std::stack`), `PmergeMe` (Ford–Johnson merge-insertion sort on `std::vector` and `std::deque`) |

## Build & run

Each exercise is self-contained and has its own `Makefile`:

```bash
cd cpp09/ex01
make
./RPN "8 9 * 9 - 9 - 9 - 4 - 1 +"
```

```bash
cd cpp09/ex02
make
./PmergeMe $(shuf -i 1-10000 -n 3000 | tr '\n' ' ')
```

## What I learned

- Object-oriented design in C++: encapsulation, inheritance, polymorphism, abstract interfaces
- Resource management with the Orthodox Canonical Form (constructor, copy constructor, assignment operator, destructor) and deep vs. shallow copies
- Exception-safe code and custom exception hierarchies
- Generic programming with templates, and choosing the right STL container for the job
- Algorithm implementation (Ford–Johnson / merge-insertion) and comparing performance across containers

---

*Each module was first developed in its own repository; their full commit histories were merged here.*
