//file city.cpp
//author : Noura et Zahim 

#include <iostream>
#include <fstream>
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

