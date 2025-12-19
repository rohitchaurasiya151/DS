// Find the sum of all elements;
//  2.cpp
//  cpp
//
//  Created by Rohit Chaurasiya on 19/12/25.
//

#include <iostream>
#include "SumOfElements.h"
using namespace std;

    void SumOfElements:: input(){
        nNumber.takeInput();
    }
    
    void SumOfElements:: sumOfElements(){
        for(i=0;i<nNumber.n;i++){
            sum+=nNumber.numbers[i];
        }
        cout<<"Sum of All Elements:"<<sum<<endl;
    }

