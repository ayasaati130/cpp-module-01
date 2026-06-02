*This project has been created as part of the 42 curriculum by asaati.*

# CPP Module 01

# Description
This project covers memory allocation, pointers, re ferences, and switch statements in C++.
Through 6 exercises, it explores the difference between stack and heap allocation,
when to use references vs pointers, how to manipulate files using C++ streams,
and how to use pointers to member functions to replace if/else chains.

# Exercises

### Exercise 00 — BraiiiiiiinnnzzzZ
Implement a `Zombie` class and two standalone functions: `newZombie()` which allocates
a zombie on the heap and returns it, and `randomChump()` which allocates one on the stack.
Covers the difference between stack and heap lifetime.

### Exercise 01 — Moar brainz!
Implement `zombieHorde()` which allocates N zombies in a single heap allocation using
`new Zombie[N]`. Covers array allocation, default constructors, and `delete[]`.

### Exercise 02 — HI THIS IS BRAIN
Declare a string and create both a pointer and a reference to it. Print the address
and value through all three. Covers the difference between references and pointers.

### Exercise 03 — Unnecessary violence
Implement `Weapon`, `HumanA`, and `HumanB` classes. HumanA holds a weapon by reference
(always armed), HumanB holds it by pointer (may be unarmed). Both reflect changes
made to the original weapon. Covers when to use references vs pointers.

### Exercise 04 — Sed is for losers
A program that reads a file, replaces every occurrence of s1 with s2, and writes
the result to a new file. C file functions are forbidden — uses `std::ifstream`,
`std::ofstream`, `find()`, and `substr()`. Covers file I/O and string manipulation.

### Exercise 05 — Harl 2.0
Implement a `Harl` class that calls debug/info/warning/error functions based on a
level string, without any if/else chain. Uses an array of pointers to member functions.
Covers the syntax and usage of member function pointers.

### Exercise 06 — Harl Filter
Extend Harl so that passing a level prints that level and all above it.
Uses a switch statement with intentional fallthrough. Covers switch mechanics
and the `// falls through` comment to silence compiler warnings.

# Instructions
1. Clone the repository.
2. Go into the exercise directory:
    `cd ex00` (or ex01, ex02 ... ex06)
3. Compile using the Makefile:
    `make`
4. Run:
    - ex00: `./zombie`
    - ex01: `./horde`
    - ex02: `./brain`
    - ex03: `./weapon`
    - ex04: `.replacer <filename> <s1> <s2>`
    - ex05: `./harl`
    - ex06: `./harlFilter <LEVEL>`

# Resources
- [Learn C++ in 31 Hours](https://www.youtube.com/watch?v=8jLOx1hD3_o) 
- [Cpp Reference](https://cppreference.com/)
- [Stack vs Heap Memory Allocation](https://www.geeksforgeeks.org/dsa/stack-vs-heap-memory-allocation/)
- [Pointers vs References in C++](https://www.geeksforgeeks.org/cpp/pointers-vs-references-cpp/)
- [C++ Tutorial](https://www.w3schools.com/cpp/)

- AI assistance (chatgpt) was used to help explain key concepts in this project.
