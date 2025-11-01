//
// Created by Manju Muralidharan on 10/19/25.
//

#ifndef HEAP_H
#define HEAP_H

#include <iostream>
using namespace std;

struct MinHeap {
    int data[64];
    int size;

    MinHeap() { size = 0; }

    void push(int idx, int weightArr[]) {
        // TODO: insert index at end of heap, restore order using upheap()
        data[size] = idx;   //index goes to end of the heap
        upheap(size, weightArr);   //restores order of the heap
        size++;   //size of the array increases by 1
    }

    int pop(int weightArr[]) {
        // TODO: remove and return smallest index
        // Replace root with last element, then call downheap()
        if (size == 0) {   //checks if the heap is empty
            return -1;
        }
        int minIdx = data[0];   //stores the root
        data[0] = data[size - 1];   //moves the last element to the root
        size--;   //decrements the heap
        downheap(0, weightArr);   //corrects the order of the heap
        return minIdx;   //returns the root which was popped out
    }

    void upheap(int pos, int weightArr[]) {
        // TODO: swap child upward while smaller than parent
        while (pos > 0) {
            int parent = (pos - 1) / 2;   //sets the parent of the child
            if (weightArr[data[pos]] < weightArr[data[parent]]) {   //checks if the child is smaller than the parent
                swap(data[pos], data[parent]);   //swaps the child up with the parent
                pos = parent;   //checks to see if more upheaping needs to happen
            } else {
                break;
            }
        }
    }

    void downheap(int pos, int weightArr[]) {
        // TODO: swap parent downward while larger than any child
        while (true) {
            int left = 2 * pos + 1;   //left child
            int right = 2 * pos + 2;   //right child
            int smallest = pos;   //current node
            if (left < size && weightArr[data[left]] < weightArr[data[smallest]]) {
                smallest = left;
            }   //checks if left child is smallest
            if (right < size && weightArr[data[right]] < weightArr[data[smallest]]) {
                smallest = right;
            }   //checks if right child is smallest
            if (smallest == pos) {   //if pos is already smallest, heap is correct
                break;
            }
            swap(data[pos], data[smallest]);   //swaps are made to correct heap
            pos = smallest;   //moves down to child's position and continues checks
        }
    }
};

#endif