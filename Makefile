CXX = g++
CXXFLAGS = -pedantic -std=c++11 -Wall -Wextra -I./include

.PHONY: all clean

all: city

city: city.o
	$(CXX) $^ -o $@

city.o: src/city.cpp include/city.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f city  *.o