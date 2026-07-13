/**
 * @file main.cpp
 * @brief Driver program for the load balancer simulation.
 *
 * Creates requests, starts the load balancer,
 * and runs the simulation.
 */

#include <iostream>
#include <cstdlib>
#include <ctime>

#include "LoadBalancer.h"


using namespace std;



string randomIP()
{

    return to_string(rand()%256)+"."+
           to_string(rand()%256)+"."+
           to_string(rand()%256)+"."+
           to_string(rand()%256);

}



Request createRequest()
{

    string in=randomIP();

    string out=randomIP();


    int time = rand()%500 + 1;


    char type;

    if(rand()%2==0)
        type='p';
    else
        type='s';


    return Request(in,out,time,type);

}



int main()
{

    srand(time(0));


    int servers;

    int cycles;


    cout<<"Enter number of servers: ";
    cin>>servers;
    cout<<endl;

    cout<<"Enter simulation time: ";
    cin>>cycles;
    cout<<endl;



    LoadBalancer balancer(servers);



    int startingQueue = servers*100;



    for(int i=0;i<startingQueue;i++)
    {
        balancer.addRequest(createRequest());
    }



    cout<<"\nStarting Queue: "
        <<balancer.queueSize()<<endl;

    cout<<"Request processing time range: 1-500 clock cycles"<<endl;
    cout<<"Job types: p = processing, s = streaming"<<endl;

    cout<<"Starting Servers: "
        <<balancer.serverCount()<<endl;



    for(int i=0;i<cycles;i++)
    {


        if(rand()%10 < 1)
        {
            balancer.addRequest(createRequest());
        }



        balancer.runCycle();



        if(i%1000==0)
        {

            cout<<"Clock Cycle: "
                <<i
                <<" Queue: "
                <<balancer.queueSize()
                <<" Servers: "
                <<balancer.serverCount()
                <<endl;

        }

    }




    cout<<"\nFINAL STATUS\n";


    cout<<"Ending Queue: "
        <<balancer.queueSize()
        <<endl;


    cout<<"Ending Servers: "
        <<balancer.serverCount()
        <<endl;


    cout<<"Servers Added: "
        <<balancer.getAdded()
        <<endl;


    cout<<"Servers Removed: "
        <<balancer.getRemoved()
        <<endl;


}