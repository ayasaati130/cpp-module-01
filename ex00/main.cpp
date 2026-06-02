#include "Zombie.hpp"
void randomChump( std::string name );
Zombie* newZombie( std::string name );
int main()
{
    std::cout <<"Heep Zombie(newZombie()):" << std::endl;
    Zombie* heapZombie= newZombie("Foo");
    heapZombie->announce();
    delete heapZombie;

    std::cout <<"Stack Zombie(randomChump):" << std::endl;
    randomChump("Zoom");
    return (0);
}