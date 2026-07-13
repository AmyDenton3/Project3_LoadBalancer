# Project 3 - Load Balancer

## Overview

This project simulates a web load balancing system for a large company. The program creates web requests and manages them using a load balancer with multiple web servers.

The simulation includes:
- Random incoming and outgoing IP addresses
- Random request processing times
- Processing and streaming job types
- A queue of requests
- Dynamic server allocation and removal

## Classes

### Request

Stores information about each web request:
- Input IP address
- Output IP address
- Processing time
- Job type

### WebServer

Represents an individual server that processes requests assigned by the load balancer.

### LoadBalancer

Manages:
- The request queue
- Web servers
- Request assignment
- Dynamic server scaling

## How to Run

Compile the program:
make


Run:


./loadbalancer


Example input:


10
10000


The first value is the starting number of servers and the second value is the number of simulation clock cycles.

## Design Choice

A queue structure was used because web requests are processed in a first-in-first-out order. The load balancer dynamically adds and removes servers depending on the size of the request queue to prevent overload and underutilization.

## Documentation

Doxygen documentation is available at:

https://people.it.tamu.edu/~amy_denton3/html/