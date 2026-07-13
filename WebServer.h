#ifndef WEBSERVER_H
#define WEBSERVER_H


#include "Request.h"


/**
 * @file WebServer.h
 * @brief Defines a server that processes requests.
 */


/**
 * @class WebServer
 * @brief Represents an individual web server.
 *
 * A server can process one request at a time.
 */
class WebServer {


private:

    bool busy;

    int remainingTime;

    Request currentRequest;


public:


    /**
     * @brief Creates an idle server.
     */
    WebServer();



    /**
     * @brief Checks if server is currently processing.
     *
     * @return True if busy, false otherwise.
     */
    bool isBusy();



    /**
     * @brief Assigns a request to the server.
     *
     * @param request Request to process.
     */
    void assignRequest(Request request);



    /**
     * @brief Processes one clock cycle.
     */
    void process();


};


#endif