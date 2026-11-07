//the source code provided on page 70 of the textbook

/** Searches the array anArray[first] through anArray
 *  for a given value by using a binary search
 * @pre 0 <= first, last <= SIZE - 1, where SIZE is the
 * maximum size of the array, and anArray[first] < = anArray[first + 1] <= ... <= anArray[last].
 * @param anArray The array to search
 * @param first the low index to start searching from
 * @param last the high index to stop searching from
 * @param target the value to find.
 * @return either index, such that anArray[index] == target, oe -1.*
 * 
 **/
 
 int binarySearch(const int anArray[], int first, int last, int target)
 {
     int index=0;
     if (first > last){
         index = -1; //target not in original array
     }
     else
     {
         //if target is in anArray, anArray[first] <= target <= anArray[last]
         int mid = first + (last - first) / 2;
         if (target == anArray[mid])
         {
            index = mid; //target found at anArray[mid]
         }
         else if (target < anArray[mid])
         {
             //Point X 
             index = binarySearch(anArray, first, mid -1, target);
         }
         else
         {
             //Point Y 
             index = binarySearch(anArray, mid + 1, last, target);
         }
     } //end if
     return index;
 } //end binarySearch