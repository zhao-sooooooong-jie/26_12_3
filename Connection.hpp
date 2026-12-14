#ifndef __CONNECTION_HPP
#define __CONNECTION_HPP

#include<sys/epoll.h>



class Connection
{
public:
    Connection()
    :_sockfd(-1),
     _events(EPOLLIN)
    {}

    Connection(int sockfd, uint32_t events)
    :_sockfd(sockfd),
     _events(events)
    {}

    virtual int Recver() = 0;
    virtual int Expeter() = 0;
    virtual int Sender() = 0;
    ~Connection(){}

protected:
    int _sockfd;
    uint32_t _events;


};

#endif