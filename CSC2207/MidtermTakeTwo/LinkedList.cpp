#include "LinkedList.h"


template<class ItemType>
    //implementation from textbook pg 275
template<class ItemType>
Node<ItemType>* LinkedList<ItemType>::getNodeAt(int position) const{

    //Count from the beginning of the chain
    Node<ItemType>* curPtr = headPtr;
    for (int skip = 1; skip < position; skip++)
        curPtr = curPtr->getNext();
    return curPtr ;
}//end getNodeAt