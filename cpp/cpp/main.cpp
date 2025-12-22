//
//  main.cpp
//  cpp
//
//  Created by Rohit Chaurasiya on 19/12/25.
//

#include <iostream>

#include "array_example/level_1/LinearSearch.h"

using namespace std;

int main(int argc, const char * argv[]) {
    //calculator example
//    Calculator calc;
//    cout << calc.add(5, 3) << endl;
//    cout << calc.subtract(10, 4) << endl;
    
    //N integer Example
//    NIntegerList nNumber;
//    nNumber.takeInput();
//    nNumber.displayNumbers();

    // Sum of all elements
//    SumOfElements sumOfElement;
//    sumOfElement.input();
//    sumOfElement.sumOfElements();
    
//    //Average
//    Average av;
//    av.averageOfElement();
    
      //Largest and smalles
//    LargestSmalest ls;
//    ls.findLargestAndSmalest();
    
      //EvenOdd count
//    EvenOddCount count;
//    count.findEvenOddCount();
    
    //PositiveNegativeZero Count example
//    PositiveNegativeZero obj;
//    obj.inputElements();
//    obj.findPositiveNegativeZeroElement();
   
    //Copy array example
//    CopyArray obj;
//    obj.input();
//    obj.copyArray();
//    obj.displayArray();
    
    //reverse array
//    ReverseArray obj;
//    obj.input();
//    obj.displayArray();
//    obj.reverseArray();
//    obj.displayReverseArray();
    
    //search elements in the array
    LinearSearch obj;
    obj.input();
    obj.takeInputForSearch();
    obj.searchElementFromArray();
    return EXIT_SUCCESS;
}
