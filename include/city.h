//file : city.h
//author : Noura et Zahim

#ifndef CITY_H
#define CITY_H
#include <iostream>
#include <vector>
using namespace std; 

struct City{
    string name;
    int zipCode; 
};

ostream& operator<<(ostream& output, const City& city){
    output << city.name << "(" << city.zipCode << ")" << endl; 
    return output; 
}

using cities = vector<City>; 

cities FindCity(const string& filename); 

#endif