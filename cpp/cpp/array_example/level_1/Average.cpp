////  Find the average of array elements.
////  Average.cpp
////  cpp
////
////  Created by Rohit Chaurasiya on 19/12/25.
////
#include <iostream>
#include "Average.h"
using namespace std;

    void Average:: averageOfElement(){
        sumOfElements.input();
        sumOfElements.sumOfElements();
        average =sumOfElements.sum/sumOfElements.nNumber.n;
        cout<<"Average is :"<<average<<endl;
    }


