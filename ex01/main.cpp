#include "Zombie.hpp"

Zombie* zombieHorde(int N, std::string name);

int main()
{
    int N=5;
    std::cout << "Creating horde of " << N << " zombies" << std::endl;
    Zombie* horde = zombieHorde(N,"Foo");
    for(int i=0;i<N;i++)
        horde[i].announce();
    std::cout << "Deleting Horde" << std::endl;
    delete[] horde;


    return 0;


}