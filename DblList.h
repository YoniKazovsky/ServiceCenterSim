#ifndef DBL_LIST_H
#define DBL_LIST_H

#include <iostream>
#include <string>
using namespace std;

// Forward declaration of Customer class
class Customer;

//====== LIST NODE HEADER ======
template <typename T> 
class ListNode {
public:
    T data;
    ListNode *next;
    ListNode *prev;

    ListNode();
    ListNode(const T& d);
    ~ListNode();
};

//====== END OF LIST NODE HEADER ======

//====== START OF LIST NODE CLASS ======
template <typename T>
ListNode<T>::ListNode() : next(nullptr), prev(nullptr) {}

template <typename T>
ListNode<T>::ListNode(const T& d) : data(d), next(nullptr), prev(nullptr) {}

template <typename T>
ListNode<T>::~ListNode() {}
// ====== END OF LIST NODE ======

//====== D LINKED LIST HEADER ======
template <typename T> 
class DblList {
private:
    ListNode<T> *front;
    ListNode<T> *back;
    unsigned int size;

public:
    DblList();
    ~DblList();

    void insertFront(const T& d);
    void insertBack(const T& d);
    T removeFront();
    T removeBack();
    int removeNode(const T& value); //remove @ pos
    int find(const T& value);
    bool isEmpty() const;
    unsigned int getSize() const;
    void printList() const;
};

//====== END OF D LINKED LIST HEADER ======

//====== START OF D LINKED LIST CLASS ======
template <typename T> 
DblList<T>::DblList() : front(nullptr), back(nullptr), size(0) {}

template <typename T> 
DblList<T>::~DblList() {
    ListNode<T>* current = front;
    while (current != nullptr) {
        ListNode<T>* next = current->next;
        delete current;
        current = next;
    }
}

template <typename T> 
void DblList<T>::insertFront(const T& d) {
    ListNode<T>* node = new ListNode<T>(d);
    if (isEmpty()) {
        back = node;
    } else {
        node->next = front;
        front->prev = node;
    }
    front = node;
    ++size;
}

template <typename T> 
void DblList<T>::insertBack(const T& d) {
    ListNode<T>* node = new ListNode<T>(d);
    if (isEmpty()) {
        front = node;
    } else {
        back->next = node;
        node->prev = back;
    }
    back = node;
    ++size;
}

template <typename T> 
T DblList<T>::removeFront() {
    if (isEmpty()) {
        throw runtime_error("cannot remove front, list is empty");
    }
    ListNode<T>* temp = front;
    if (front->next == nullptr) {
        back = nullptr;
    } else {
        front->next->prev = nullptr;
    }
    front = front->next;
    T data = temp->data;
    delete temp;
    --size;
    return data;
}

template <typename T> 
T DblList<T>::removeBack() {
    if (isEmpty()) {
        throw runtime_error("cannot remove back, list is empty");
    }
    ListNode<T>* temp = back;
    if (back->prev == nullptr) {
        front = nullptr;
    } else {
        back->prev->next = nullptr;
    }
    back = back->prev;
    T data = temp->data;
    delete temp;
    --size;
    return data;
}

template <typename T> 
bool DblList<T>::isEmpty() const {
    return size == 0;
}

template <typename T> 
unsigned int DblList<T>::getSize() const {
    return size;
}

template <typename T> 
void DblList<T>::printList() const {
    ListNode<T>* current = front;
    while (current != nullptr) {
        cout << current->data << " ";
        current = current->next;
    }
    cout << endl;
}

#endif
