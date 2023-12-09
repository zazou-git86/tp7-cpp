// file : IntInterval.h
// autor : Noura et Zahim

#ifndef INT_INTERVAL_H
#define INT_INTERVAL_H
#include <iostream>
#include <vector>
#include <functional>
using namespace std; 

class IntInterval {
public:
    class const_iterator {
        int value;
    public:
        const_iterator(int value) : value(value) {}
        int operator*() const { return value; }
        bool operator!=(const const_iterator& other) const { return value != other.value; }
        const_iterator& operator++() { ++value; return *this; }
    };

    IntInterval(int min, int max) : min(min), max(max) {}

    const_iterator begin() const { return const_iterator(min); }
    const_iterator end() const { return const_iterator(max); }

private:
    int min, max;
};

#endif