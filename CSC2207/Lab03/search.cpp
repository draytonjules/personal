#include <iostream>
#include "search.h"

int main()
{
    //anArray
    int someNums[]={1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    //first
    int first=1;
    //last
    int last=10;
    //target
    int target=7;
    
    
    std::cout<<binarySearch(someNums, first, last, target);

}