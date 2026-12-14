#include<iostream>

int main()
{
    std::string command="";

    std::cout<<"Welcome to vsh \n";
    while(command != "exit")
    {
        std:: cout<<"vsh> ";
      command =   std::cin.getLine();
        std::cout<<"You entered : "<<command<<"\n";

    }
    std::cout<<"GoodBye \n";
    return 0;
}