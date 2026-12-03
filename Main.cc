#include<iostream>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include<memory>

#include"Listener.hpp"


int main(int argc, char *argv[])
{
    if(argc != 2)
    {
        std::cout << "Usage: " << argv[0] << "port" << std::endl;
        return 1;
    }

    uint16_t port = std::stoi(argv[1]);
    std::shared_ptr<Connection> conn = std::make_unique<Listener>();
    return 0;
}