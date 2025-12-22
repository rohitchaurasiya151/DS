//
//  LinearSearch.cpp
//  cpp
//
//  Created by Rohit Chaurasiya on 22/12/25.
//

#include <iostream>
#include "LinearSearch.h"
using namespace std;


void LinearSearch::input(){
    nNumber.takeInput();
    
}
void LinearSearch::takeInputForSearch(){
    cout<<"Enter Search Element::";
    cin>>searchElement;
}
void LinearSearch::searchElementFromArray(){
    int searchValue=0,searchIndex=0;
    bool isFound=false;
    for(int i=0;i<nNumber.n;i++){
        if(searchElement== nNumber.numbers[i]){
            isFound=true;
            searchValue=nNumber.numbers[i];
            searchIndex=i;
            break;
        }
    }
    
    if(isFound){
        cout<<"Search Found::"<<endl;
        cout<<"Search Value::"<<searchValue<<endl;
        cout<<"Search Index::"<<searchIndex<<endl;
    }else{
        cout<<"Search Value Not Found::"<<endl;
    }
    
}

