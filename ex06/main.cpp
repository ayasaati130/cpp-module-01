#include "Harl.hpp"

int main(int argc, char* argv[])
{
    if(argc!=2)
    {
        std::cerr<< "Wrong! Format must be as following: ./harlFilter LEVEL" << std::endl;
        return 1;
    }

    Harl harl;
    harl.complain(argv[1]);
    
    return(0);

}