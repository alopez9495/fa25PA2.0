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
        return -1; // placeholder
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
    }
};

#endif