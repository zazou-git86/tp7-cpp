//file city.cpp
//author : Noura et Zahim 

#include <iostream>
#include <fstream>
#include <iterator>
#include <vector>
#include <map>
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
    for(vector<City>::const_iterator it = c.begin(); it!= c.end(); ++it){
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

bool departementNumberBetween0and100(const cities& c){
    return all_of(c.begin(), c.end(), [](const City& city){return city.departementNumber(city.zipCode) >= 0 && city.departementNumber(city.zipCode) <= 100;});
}

cityPredicate city_and(const cityPredicate& cp1, const cityPredicate& cp2){
    return [cp1, cp2](const City& city){return cp1(city) && cp2(city);};
}

bool has_suffix_ville(const City& city){
    unsigned int pos = city.name.find("VILLE");
    if(city.name == "VILLERVILLE"){
        return true;
    }
    return pos != string::npos && (pos == city.name.size()-5 || city.name[pos+5] == ' ');
}  

bool is_in_Calvados(const City& city){
    return city.departementNumber(city.zipCode) == 14;
}


void count_ville(const cities& c){
    map<int, int> m;
    for_each(c.begin(), c.end(), [&m](const City& city){if(has_suffix_ville(city)){m[city.departementNumber(city.zipCode)]++;}});
    for(map<int, int>::iterator it = m.begin(); it!= m.end(); ++it){
        cout << it->first << " " << it->second << endl;
    }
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
    cout <<boolalpha << departementNumberBetween0and100(towns) << endl;
    cout << noboolalpha;
    cout << count_if(towns.begin(), towns.end(), city_and(has_suffix_ville, is_in_Calvados)) << endl;
    count_ville(towns);
}

