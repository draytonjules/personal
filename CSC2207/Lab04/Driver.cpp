
#include "GetTime.cpp"
#include <iostream>
#include <string>

int main(){

    //test arrays
    int arr1[5] = {7, 2, 4, 0, 9};
    int arr2[15] = {47, 28, 30, 20, 9, 91, 27, 6, 0, 80, 69, 22, 67, 23, 42};
    int arr3[30] = {29, 0, 28, 1, 27, 2, 26, 3, 25, 4, 24, 5, 23, 6, 22, 7, 21, 8, 20, 9, 19, 10, 18, 11, 17, 12, 16, 13, 15, 14};
    int arr4[7] = {6, 2, 5, 9, 1, 3, 4};

    std::cout<< "Test 1: \n";
    getTime(arr1, 5);

    std::cout<< "\nTest 2: \n";
    getTime(arr2, 15);

    std::cout<< "\nTest 3: \n";
    getTime(arr3, 30);
    
    std::cout<<"\nTest 4: \n";
    getTime(arr4, 7);
}
