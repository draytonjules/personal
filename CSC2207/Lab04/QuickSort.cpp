#include "partition.cpp"

/**Sorts an array into ascending order. Uses the quick sort with
 *      median-of-three pivot selection for arrays of at least MIN_SIZE
 *      entries, and uses the insertion sort for other arrays.
 * @pre  theArray[first.. last] is an array.
 * @post  theArray[first.. last] is sorted.
 * @param theArray  The given array.
 * @param first  The index of the first element to consider in theArray.
 * @param last  The index of the last element to consider in theArray.*/
template<class ItemType>
void quickSort(ItemType theArray[], int first, int last, int MIN_SIZE)
{
    if ((last - first + 1) < MIN_SIZE)
    {
        insertionSort(theArray, MIN_SIZE);
    }
    else
    {
        //Create the partition: S1 | Pivot | S2
        int pivotIndex = partition(theArray, first, last);

        //Sort subarrays S1 and S2
        quickSort(theArray, first, pivotIndex - 1, MIN_SIZE);
        quickSort(theArray, pivotIndex + 1, last, MIN_SIZE);
    }//end if
} //end quickSort