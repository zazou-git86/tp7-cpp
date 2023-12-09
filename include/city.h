//file : city.h
//author : Noura et Zahim

#ifndef CITY_H
#define CITY_H
#include <iostream>
#include <vector>
#include <functional>
using namespace std; 

struct City{
    string name;
    int zipCode; 
    int departementNumber(int zipCode) const{
        return zipCode/1000; 
    }
};

ostream& operator<<(ostream& output, const City& city){
    output << city.name << "(" << city.zipCode << ")" << endl; 
    return output; 
}

using cities = vector<City>; 
using cityPredicate = function<bool(const City&)>; 

cities FindCity(const string& filename); 
cities select (const cities& c, const cityPredicate& cp);
bool departementNumberBetween0and100(const cities& c);
bool has_suffix_ville(const City& city);
bool is_in_Calvados(const City& city);
void count_ville(const cities& c);
#endif