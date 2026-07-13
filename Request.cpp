/**
 * @file Request.cpp
 * @brief Implements the Request class.
 */


#include "Request.h"



/**
 * @brief Creates an empty request.
 */
Request::Request()
{
    ipIn = "0.0.0.0";
    ipOut = "0.0.0.0";
    processingTime = 0;
    jobType = 'p';
}



/**
 * @brief Creates a request with values.
 */
Request::Request(string in, string out, int time, char type)
{
    ipIn = in;
    ipOut = out;
    processingTime = time;
    jobType = type;
}



string Request::getIpIn()
{
    return ipIn;
}



string Request::getIpOut()
{
    return ipOut;
}



int Request::getProcessingTime()
{
    return processingTime;
}



char Request::getJobType()
{
    return jobType;
}