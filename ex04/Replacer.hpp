#ifndef REPLACER_HPP
# define REPLACER_HPP

#include <iostream>
#include <string>
#include <fstream>
#include <cstdlib>

class Replacer{
    private:
        std::string filename;
        std::string s1;
        std::string s2;

        std::string read(void);
        std::string replace(std::string content);
        void write(std::string content);
    public:
        Replacer(std::string filename, std::string s1, std::string s2 );
        void run();
};


#endif