//
//  PositiveNegativeZero.cpp
//  cpp
//
//  Created by Rohit Chaurasiya on 22/12/25.
//

#include <iostream>
#include "PositiveNegativeZero.h"
using namespace std ;

void PositiveNegativeZero:: inputElements(){
    nNumber.takeInput();
}

void PositiveNegativeZero:: findPositiveNegativeZeroElement(){
    int positiveCount=0,negativeCount=0,zeroCount=0;
    int i=0;
    
    for(i=0;i<nNumber.n;i++){
        int num = nNumber.numbers[i];
        if(num==0){
            zeroCount+=1;
        }else if(num>0){
            positiveCount+=1;
        }else{
            negativeCount+=1;
        }
    }
    
    cout<<"Positive count::"<<positiveCount<<endl;
    cout<<"Negative count::"<<negativeCount<<endl;
    cout<<"Zero count::"<<zeroCount<<endl;
    
}

