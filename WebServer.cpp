/**
 * @file WebServer.cpp
 * @brief Implements the WebServer class.
 */


#include "WebServer.h"



WebServer::WebServer()
{
    busy = false;
    remainingTime = 0;
}



bool WebServer::isBusy()
{
    return busy;
}



void WebServer::assignRequest(Request request)
{
    currentRequest = request;

    remainingTime = request.getProcessingTime();

    busy = true;
}



void WebServer::process()
{

    if(busy)
    {

        remainingTime--;


        if(remainingTime <= 0)
        {
            busy = false;
        }

    }

}