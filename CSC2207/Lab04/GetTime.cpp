//STILL NEED TO ADD RADIX SORT
//STILL NEED TO FINISH AND INCLUDE QUICK SORT

#include <iostream>
#include <string>
#include <ctime>

#include "SelectionSort.cpp"
#include "BubbleSort.cpp"
#include "InsertionSort.cpp"
#include "MergeSort.cpp"

void getTime(int theArray[], int size){
            //bubble sort
        clock_t bstart = clock();
        bubbleSort(theArray, size);
        clock_t bfin = clock();
        double btotal = static_cast<double> (bfin - bstart) / CLOCKS_PER_SEC;
        std::cout << "Bubble sort: " << btotal << " seconds.\n";

        //insertion sort
        clock_t istart = clock();
        insertionSort(theArray, size);
        clock_t ifin = clock();
        double itotal = static_cast<double> (ifin - istart) / CLOCKS_PER_SEC;
        std::cout << "Insertion sort: " << btotal << " seconds.\n";

        //merge sort
        clock_t mstart = clock();
        mergeSort(theArray, 7, 9, size);
        clock_t mfin = clock();
        double mtotal = static_cast<double> (mfin - mstart) / CLOCKS_PER_SEC;
        std::cout << "Merge sort: " << btotal << " seconds.\n";


        //selection sort
        clock_t sstart = clock();
        selectionSort(theArray, size);
        clock_t sfin = clock();
        double stotal = static_cast<double> (sfin - sstart) / CLOCKS_PER_SEC;
        std::cout << "Selection sort: " << btotal << " seconds.\n";
}