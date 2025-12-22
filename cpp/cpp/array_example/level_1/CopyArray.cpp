//
//  CopyArray.cpp
//  cpp
//
//  Created by Rohit Chaurasiya on 22/12/25.
//
#include <iostream>
#include "CopyArray.h"
using namespace std;

void CopyArray::input(){
    nNumber.takeInput();
}

void CopyArray::copyArray(){
     duplicateArray= new int[nNumber.n];
    for(int i=0;i<nNumber.n;i++){
        duplicateArray[i] = nNumber.numbers[i];
    }
}
void CopyArray::displayArray(){
    
    cout<<"Original Array::";
    for(int i=0;i<nNumber.n;i++){
        int num = nNumber.numbers[i];
        cout<<num<<",";
    }
    cout<<endl;
    cout<<"Copy Array::";
    for(int j=0;j<nNumber.n;j++){
        int num = duplicateArray[j];
        cout<<num<<",";
    }
    cout<<endl;
}

