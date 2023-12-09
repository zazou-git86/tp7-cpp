CXX = g++
CXXFLAGS = -pedantic -std=c++11 -Wall -Wextra -I./include

.PHONY: all clean

all: city Interval

Interval: IntInterval.o
	$(CXX) $^ -o $@

city: city.o
	$(CXX) $^ -o $@

city.o: src/city.cpp include/city.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

IntInterval.o: src/IntInterval.cpp include/IntInterval.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f city  *.o
	rm -f Interval 