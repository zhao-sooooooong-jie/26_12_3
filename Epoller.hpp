#ifndef __EPOLLER_HPP
#define __EPOLLER_HPP

#include <sys/epoll.h>
#include <iostream>

#include "Logger.h"
#include "Comm.hpp"

class Epoller
{
private:
    bool EpollCtl(int oper, int sockfd, uint32_t events)
    {
        if (oper & EPOLL_CTL_DEL)
        {
            int n = epoll_ctl(_epfd, oper, sockfd, nullptr);
            (void)n;
            (void)events;
        }
        else
        {
            struct epoll_event ev;
            ev.data.fd = sockfd;
            ev.events = events;
            int m = epoll_ctl(_epfd, oper, sockfd, &ev);
            (void)m;
        }
    }

public:
    Epoller()
    {
        _epfd = epoll_create(256);
        if(_epfd < 0)
        {
            LOG_FATAL("epoll_create error");
            exit(EXIT_CODE::EPOLLCR_ERROR);
        }
        LOG_INFO("epoll_create success");
    }

    int EpollWait(struct epoll_event revs[], int event_num, int timeout = 1000)
    {
        return epoll_wait(_epfd, revs, event_num, timeout);
    }

    bool AddEvents(int sockfd, uint32_t events)
    {
        return EpollCtl(EPOLL_CTL_ADD, sockfd, events);
    }

    int _epfd;

};

#endif