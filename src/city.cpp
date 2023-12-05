//file city.cpp
//author : Noura et Zahim 

#include <iostream>
#include <fstream>
#include <iterator>
#include <algorithm>
using namespace std;
#include "city.h"

cities FindCity(const string& filename){
    ifstream file(filename); 
    string line; 
    cities towns; 
    int pos; 
    while (getline (file,line)){
        pos = line.find(";");
        int zipcode = stoi(line.substr(0,pos));
        string name = line.substr(pos+1,pos+6); 
        City c{name, zipcode};
        towns.push_back(c); 
    }
    return towns; 
}

cities select (const cities& c, const cityPredicate& cp){
    cities vec;
    for(vector<City>::iterator it = c.begin(); it!= c.end(); ++it){
        if (cp(*it)){
            vec.push_back(*it);
        }
    }
    return vec; 
}

cities select2 (const cities& c, const cityPredicate& cp){
    cities vec2;
    copy_if(c.begin(), c.end(), back_inserter(vec2), cp );
    return vec2;
}

int main(){
    City town; 
    cities towns; 
    town.name = "CAEN"; 
    town.zipCode = 14000;
    cout << town;  
    towns = FindCity("villes.csv");
    for (vector<City>::iterator it = towns.begin(); it!= towns.end(); ++it){
        cout << *it;
    }
}

