//
//  ReverseArray.cpp
//  cpp
//
//  Created by Rohit Chaurasiya on 22/12/25.
//
#include<iostream>
#include "ReverseArray.h"
using namespace std;

void ReverseArray::input(){
    nNumber.takeInput();
}
void ReverseArray::reverseArray(){
    for(int i=0;i<nNumber.n/2;i++){
        int temp=nNumber.numbers[i];
        nNumber.numbers[i]=nNumber.numbers[nNumber.n-1-i];
        nNumber.numbers[nNumber.n-1-i]=temp;
    }
}
void ReverseArray::displayArray(){
    cout<<"Original Array";
    for (int i=0; i<nNumber.n; i++) {
        cout<<nNumber.numbers[i]<<",";
    }
    cout<<endl;
}
void ReverseArray::displayReverseArray(){
    cout<<"Reverse Array";
    for (int i=0; i<nNumber.n; i++) {
        cout<<nNumber.numbers[i]<<",";
    }
    cout<<endl;
}
