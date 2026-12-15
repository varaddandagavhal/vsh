#include<iostream>
#include<sstream>
#include<bits/stdc++.h>
#include<unistd.h>
#include<sys/types.h>
#include <sys/wait.h>
#include <cstdlib>


int main()
{
    std::string command="";
    std::vector<std::string> argu;

    std::cout<<"Welcome to vsh \n";

    while(true )
    {

        std:: cout<<"vsh> ";
        if(!std::getline(std::cin ,command) || command=="exit")
        break;

        argu.clear();
        std::istringstream stream(command);

        std::string token;
        while(stream >>token)
        {
            argu.push_back(token);

        }
        
        std::cout<<"You entered : "<<command <<"\n";

        


      
        std::vector<char*> args;

        for(auto& x:argu)
            args.push_back(x.data());

            args.push_back(nullptr);

        if(command == "pwd")
        {
            std::vector<char> path(1024);
          
            
            if(getcwd(path.data(), path.size())== nullptr)
            {
                std::cout<<"incorrect path \n";
                continue;
            }
            
            std::cout<<path.data();
            std::cout<<"\n";
            continue;
        }else if(argu[0] == "cd")
        {
            if(command =="cd")
            {
                char* home = getenv("HOME");
                chdir(home);
                continue;
            }
            chdir(argu[1].c_str());
            continue;

        }



        pid_t  pid = fork();

        if(pid <0)
        {
            perror("fork faild");
        }else if(pid ==0)
        {
            execvp(argu[0].c_str(),args.data());

            perror("execvp faild \n");
            _exit(127);
        }else{
            int status;
            waitpid(pid ,&status,0);
        }



    }
    std::cout<<"GoodBye \n";
    return 0;
}