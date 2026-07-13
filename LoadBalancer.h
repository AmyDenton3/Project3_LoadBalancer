#ifndef LOADBALANCER_H
#define LOADBALANCER_H


#include <queue>
#include <vector>

#include "Request.h"
#include "WebServer.h"


using namespace std;


/**
 * @file LoadBalancer.h
 * @brief Defines the load balancer system.
 */


/**
 * @class LoadBalancer
 * @brief Manages requests and web servers.
 *
 * The load balancer maintains a queue of requests,
 * assigns jobs to available servers, and dynamically
 * adjusts the number of servers based on workload.
 */
class LoadBalancer {


private:


    queue<Request> requests;


    vector<WebServer*> servers;


    int clock;


    int addedServers;


    int removedServers;



public:


    /**
     * @brief Creates a load balancer with starting servers.
     *
     * @param startingServers Number of initial web servers.
     */
    LoadBalancer(int startingServers);



    /**
     * @brief Destructor that frees dynamically allocated servers.
     */
    ~LoadBalancer();



    /**
     * @brief Adds a new request to the queue.
     *
     * @param r Request to add.
     */
    void addRequest(Request r);



    /**
     * @brief Runs one simulation clock cycle.
     *
     * Processes servers, assigns requests,
     * and balances server count.
     */
    void runCycle();



    /**
     * @brief Adjusts server count depending on queue size.
     */
    void balanceServers();



    /**
     * @brief Returns current queue size.
     *
     * @return Number of waiting requests.
     */
    int queueSize();



    /**
     * @brief Returns current server count.
     *
     * @return Number of active servers.
     */
    int serverCount();



    /**
     * @brief Gets number of servers added.
     *
     * @return Total added servers.
     */
    int getAdded();



    /**
     * @brief Gets number of servers removed.
     *
     * @return Total removed servers.
     */
    int getRemoved();


};


#endif