#include<iostream>
#include<sstream>
#include<bits/stdc++.h>

int main()
{
    std::string command="";
    std::vector<std::string> argu;

    std::cout<<"Welcome to vsh \n";

    while(true )
    {

        std:: cout<<"vsh> ";
        if(!std::getline(std::cin ,command))
        break;

        std::istringstream stream(command);

        std::string token;
        while(stream >>token)
        {
            argu.push_back(token);

        }
        
        std::cout<<"You entered : "<<"\n";

        for(auto x: argu)
        {
            std::cout<<x<<"\n";
        }

        argu.clear();

    }
    std::cout<<"GoodBye \n";
    return 0;
}