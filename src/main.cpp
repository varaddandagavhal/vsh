#include<iostream>

int main()
{
    std::string command="";

    std::cout<<"Welcome to vsh \n";
    while(command != "exit")
    {
        std:: cout<<"vsh> ";
        std::getline(std::cin ,command);
        std::cout<<"You entered : "<<command<<"\n";

    }
    std::cout<<"GoodBye \n";
    return 0;
}