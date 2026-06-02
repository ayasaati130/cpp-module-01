#include "Replacer.hpp"

Replacer::Replacer(std::string filename, std::string s1, std::string s2)
{
    this->filename=filename;
    this->s1=s1;
    this->s2=s2;
}

std::string Replacer::read()
{
    std::ifstream infile(filename.c_str());
    if(!infile.is_open()){
        std::cerr << "Error: cannot open file: " << filename << std::endl;
        exit(1);
    }

    std::string content;
    std::string line;
    while(std::getline(infile, line)){
        content+=line;
        if(!infile.eof())
            content += "\n";
    }
    infile.close();
    return content;
}

std::string Replacer::replace(std::string content)
{
    std::string result;
    size_t pos=0;
    size_t found;

    if(s1.empty())
        return content;
    
    while((found=content.find(s1,pos)) != std::string::npos){
        result+=content.substr(pos, found-pos);
        result+=s2;
        pos=found + s1.length();
    }
    result+=content.substr(pos);
    return result;

}

void Replacer::write(std::string content)
{
    std::string outFilename = filename + ".replace";
    std::ofstream outfile(outFilename.c_str());
    if(!outfile.is_open())

    {
        std::cerr << "Error: cannot create file: " << outFilename << std::endl;
        exit(1);

    }
    outfile << content;
    outfile.close();
}

void Replacer::run()
{
    std::string content = read();
    std::string replaced = replace(content);
    write(replaced);
    std::cout << "Output was written to: " << filename << ".replace" << std::endl;
}


