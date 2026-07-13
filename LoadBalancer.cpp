/**
 * @file LoadBalancer.cpp
 * @brief Implements the LoadBalancer class.
 */


#include "LoadBalancer.h"

#include <iostream>


/**
 * @brief Creates a load balancer.
 *
 * Initializes the simulation clock and creates
 * the starting number of web servers.
 */
LoadBalancer::LoadBalancer(int startingServers)
{

    clock = 0;

    addedServers = 0;

    removedServers = 0;


    for(int i = 0; i < startingServers; i++)
    {
        servers.push_back(new WebServer());
    }

}



/**
 * @brief Releases dynamically allocated servers.
 */
LoadBalancer::~LoadBalancer()
{

    for(auto server : servers)
    {
        delete server;
    }

}



/**
 * @brief Adds a request to the queue.
 */
void LoadBalancer::addRequest(Request r)
{
    requests.push(r);
}



/**
 * @brief Runs one simulation cycle.
 */
void LoadBalancer::runCycle()
{

    clock++;


    for(auto server : servers)
    {
        server->process();
    }



    for(auto server : servers)
    {

        if(!server->isBusy() && !requests.empty())
        {

            Request r = requests.front();

            requests.pop();

            server->assignRequest(r);


            if(clock % 500 == 0)
            {
                cout<<"Assigned request with processing time: "
                    <<r.getProcessingTime()
                    <<" Job Type: "
                    <<r.getJobType()
                    <<endl;
            }

        }

    }


    balanceServers();

}



/**
 * @brief Dynamically adds or removes servers.
 */
void LoadBalancer::balanceServers()
{

    if(requests.size() > servers.size()*25)
    {

        servers.push_back(new WebServer());

        addedServers++;

    }



    if(requests.size() < servers.size()*20 && servers.size()>10)
    {

        delete servers.back();

        servers.pop_back();

        removedServers++;

    }

}



int LoadBalancer::queueSize()
{
    return requests.size();
}



int LoadBalancer::serverCount()
{
    return servers.size();
}



int LoadBalancer::getAdded()
{
    return addedServers;
}



int LoadBalancer::getRemoved()
{
    return removedServers;
}