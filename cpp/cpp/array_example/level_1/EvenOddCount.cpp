//
//  EvenOddCount.cpp
//  cpp
//
//  Created by Rohit Chaurasiya on 19/12/25.
//
#include <iostream>
#include "EvenOddCount.h"
using namespace std;

void EvenOddCount:: findEvenOddCount(){
    int evenCount=0,oddCount=0;
    int i;
    
    nNumber.takeInput();
   
    
    for( i=0;i<nNumber.n;i++){
        int num =nNumber.numbers[i];
        if(num%2==0){
            evenCount+=1;
        }
        else{
            oddCount+=1;
        }
    }
    
    cout<<"Even Count :: "<<evenCount<<endl;
    cout<<"Odd count ::"<< oddCount<<endl;
}
