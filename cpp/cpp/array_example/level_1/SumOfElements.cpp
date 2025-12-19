// Find the sum of all elements;
//  2.cpp
//  cpp
//
//  Created by Rohit Chaurasiya on 19/12/25.
//

#include <iostream>
#include "1.cpp"
using namespace std;

class SumOfElements{
public:
    int i;
    int sum;
    NIntegerList nNumber;
    
    void input(){
        nNumber.takeInput();
    }
    
    void sumOfElements(){
        for(i=0;i<nNumber.n;i++){
            sum+=nNumber.numbers[i];
        }
        cout<<"Sum of All Elements:"<<sum<<endl;
    }
};
