//file : IntInterval.cpp
//author : Noura et Zahim

#include <iostream>
#include <vector>
#include <functional>
#include <algorithm>
#include "IntInterval.h"
using namespace std;

int main() {
    IntInterval interval(1, 10);
    for (int i : interval) {
        cout << i << " " ;
    }
    cout << endl;

    vector<int> vec;

    transform(interval.begin(), interval.end(), back_inserter(vec), [](int i) { return i * 2; });

    for (int i : vec) {
        cout << i << " ";
    }
    cout << endl;

    IntInterval interval2 (10 , 15);
    //Loop with iterators
    for ( IntInterval::const_iterator it = interval2.begin() ; it != interval2.end() ; ++it ) {
        cout << *it << " " ;
    }
    cout << endl ;
    
        
    // Range based for loop
    for ( int i : interval2 ) {      
         cout << i << " " ;
        }
        cout << endl ;

    return 0;
}
