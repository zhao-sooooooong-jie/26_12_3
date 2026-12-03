#ifndef __CONNECTION_HPP
#define __CONNECTION_HPP




class Connection
{
public:
    Connection(){}

    virtual int Recver() = 0;
    virtual int Expeter() = 0;
    virtual int Sender() = 0;
    ~Connection(){}

private:

};

#endif