CXX = g++
CXXFLAGS = -Wall -std=c++11


all: loadbalancer


loadbalancer: main.o Request.o WebServer.o LoadBalancer.o
	$(CXX) $(CXXFLAGS) -o loadbalancer main.o Request.o WebServer.o LoadBalancer.o



main.o: main.cpp
	$(CXX) $(CXXFLAGS) -c main.cpp


Request.o: Request.cpp Request.h
	$(CXX) $(CXXFLAGS) -c Request.cpp


WebServer.o: WebServer.cpp WebServer.h
	$(CXX) $(CXXFLAGS) -c WebServer.cpp


LoadBalancer.o: LoadBalancer.cpp LoadBalancer.h
	$(CXX) $(CXXFLAGS) -c LoadBalancer.cpp



clean:
	rm -f *.o loadbalancer