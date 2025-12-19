// Write a program to read N integers into an array and print them.
//  1.cpp
//  cpp
//
//  Created by Rohit Chaurasiya on 19/12/25.
//
#include <iostream>
using namespace std;
class NIntegerList{
public:
    int n;
    int* numbers;
    int row;
    
    void takeInput(){
        cout<<"Enter N:";
        cin>>n;
        
        numbers = new int[n];
        
        for(row = 0;row<n;row++){
            cout<<"Enter numbers:";
            cin>>numbers[row];
        }
    }
    void displayNumbers(){
        for(row = 0;row<n;row++){
            cout<<numbers[row]<<endl;
        }
    }
    
//    ~NIntegerList(){
//        delete[] numbers; //clear memory
//    }
};
