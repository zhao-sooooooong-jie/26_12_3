#ifndef _LISTENER_HPP
#define _LISTENER_HPP

#include "Connection.hpp"

class Listener : public Connection 
{
public:
    Listener(){}
    ~Listener(){}

    int Recver() override
    {
        return 0;
    }
    int Expeter() override
    {
        return 0;
    }
    int Sender() override
    {
        return 0;
    }
private:

};

#endif