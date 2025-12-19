//
//  LargestSmalest.cpp
//  cpp
//
//  Created by Rohit Chaurasiya on 19/12/25.
//

#include <iostream>
#include "LasrgestSmalest.h"
using namespace std;

void LargestSmalest:: findLargestAndSmalest(){
    int largest=0;
    int smallest=0;
    int i;
    
    nNumber.takeInput();
    
    for(i=0;i<nNumber.n;i++){
        int num = nNumber.numbers[i];
        
        if(i==0){
            smallest=num;
            largest=num;
        }
        if(num>largest){
            largest=num;
        }
        if(num<smallest){
            smallest=num;
        }
       
        
    }
    cout<<"Smallest No::"<<smallest<<endl;
    cout<<"Largest No::"<<largest<<endl;
    
}
