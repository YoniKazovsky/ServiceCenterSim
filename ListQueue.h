#ifndef LISTQUEUE_H
#define LISTQUEUE_H

#include "DblList.h"
#include <stdexcept>

using namespace std;

class Customer;

template <typename T>
class ListQueue {
private:
    DblList<T> list;

public:
    ListQueue() {}

    // Insert an element at the back of the queue
    void enqueue(const T& value) {
        list.insertBack(value);
    }

    // Remove and return the front element of the queue
    T dequeue() {
        if (isEmpty()) {
            throw runtime_error("Queue is empty");
        }
        return list.removeFront();
    }

    // Check if the queue is empty
    bool isEmpty() const {
        return list.isEmpty();
    }

    // Get the size of the queue
    unsigned int getSize() const {
        return list.getSize();
    }

    void printQueue() const {
        list.printList();
    }
};

#endif
