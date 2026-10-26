//implementation file for linkedlist class
#pragma once

#include "LinkedList.h"
#include <iostream>

    //implementation from textbook pg 275
template<class ItemType>
Node<ItemType>* LinkedList<ItemType>::getNodeAt(int position) const{

    //Count from the beginning of the chain
    Node<ItemType>* curPtr = headPtr;
    for (int skip = 1; skip < position; skip++)
        curPtr = curPtr->getNext();
    return curPtr ;
}//end getNodeAt

//public
template<class ItemType>
LinkedList<ItemType>::LinkedList(){
}

template<class ItemType>
LinkedList<ItemType>::LinkedList(const LinkedList<ItemType>& aList){}

template<class ItemType>
bool LinkedList<ItemType>::isEmpty() const{ 
    if (itemCount==0){
        return true;
    } else{
        return false;
    }
}

template<class ItemType>
int LinkedList<ItemType>::getLength() const{ 
    return itemCount;
}

    //implementation from textbook pg 278
template<class ItemType>
bool LinkedList<ItemType>::insert(int newPosition, const ItemType& newEntry){
    bool ableToInsert = (newPosition >= 1) && (newPosition <= itemCount +1);
    if (ableToInsert){
        //create a new node containing the new entry
        Node<ItemType>* newNodePtr = new Node<ItemType> (newEntry);

        //attach new node to chain
        if (newPosition == 1){
            //insert new node at the beginning of chain
            newNodePtr->setNext(headPtr);
            headPtr = newNodePtr;
        } else {
            //find node that will be before new node
            Node<ItemType>* prevPtr = getNodeAt(newPosition -1);

            //insert new node after node to which prevptr points
            newNodePtr->setNext(prevPtr->getNext());
            prevPtr->setNext(newNodePtr);
        }//end if
        itemCount++; //increase count of entries
    }//end if
    return ableToInsert;
}//end insert

    //implementation from textbook pg 280
template<class ItemType>
bool LinkedList<ItemType>::remove(int position){
    bool ableToRemove = (position >= 1) && (position <= itemCount);
    if (ableToRemove){
        Node<ItemType>* curPtr = nullptr;
        if (position == 1){
            //remove the first node in the chain
            curPtr = headPtr; //save pointer to node
            headPtr = headPtr->getNext();
        } else{
            //find node that is before the one to remove
            Node<ItemType>* prevPtr = getNodeAt(position -1);

            //point to node to remove
            curPtr = prevPtr->getNext();
            
            //disconnect indicated node from chain by connecting the
            //prior node with the one after
            prevPtr->setNext(curPtr->getNext());
        }//end if

        //return node to system
        curPtr->setNext(nullptr);
        delete curPtr;
        curPtr = nullptr;
        itemCount--; //decrease count of entries
    } //end if
    return ableToRemove;
}//end remove

    //implementation from textbook pg 281
template<class ItemType>
void LinkedList<ItemType>::clear(){
    while (!isEmpty())
        remove(1);
} //end clear

    //implementation from textbook pg 275
template<class ItemType>
ItemType LinkedList<ItemType>::getEntry(int position) const{

    //enforce precondition
    bool ableToGet = (position >= 1) && (position <= itemCount);
    if (ableToGet){
        Node<ItemType>* nodePtr = getNodeAt(position);
        return nodePtr->getItem();
    } else{
        std::string message = "getEntry() called with an empty list or invalid position";
    } //endif
} //end getEntry

template<class ItemType>
ItemType LinkedList<ItemType>::replace(int position, const ItemType& newEntry){
    remove(position);
    insert(position, newEntry);
}