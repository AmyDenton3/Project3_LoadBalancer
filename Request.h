#ifndef REQUEST_H
#define REQUEST_H

#include <string>

using namespace std;


/**
 * @file Request.h
 * @brief Defines the Request class used to store web requests.
 */


/**
 * @class Request
 * @brief Stores information about incoming web requests.
 *
 * Each request contains an input IP address,
 * output IP address, processing time, and job type.
 */
class Request {


private:

    string ipIn;
    string ipOut;
    int processingTime;
    char jobType;


public:


    /**
     * @brief Default constructor.
     */
    Request();


    /**
     * @brief Creates a request with specified values.
     *
     * @param in Incoming IP address.
     * @param out Destination IP address.
     * @param time Processing time required.
     * @param type Job type (p or s).
     */
    Request(string in, string out, int time, char type);



    /**
     * @brief Gets incoming IP address.
     * @return Source IP address.
     */
    string getIpIn();



    /**
     * @brief Gets destination IP address.
     * @return Destination IP address.
     */
    string getIpOut();



    /**
     * @brief Gets processing time.
     * @return Number of clock cycles.
     */
    int getProcessingTime();



    /**
     * @brief Gets job type.
     * @return p for processing or s for streaming.
     */
    char getJobType();


};


#endif