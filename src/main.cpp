#include<iostream>

int main()
{
    std::string command="";

    std::cout<<"Welcome to vsh \n";
    while(std::getline(std::cin ,command))
    {
        std:: cout<<"vsh> ";
        
        std::cout<<"You entered : "<<command<<"\n";

    }
    std::cout<<"GoodBye \n";
    return 0;
}