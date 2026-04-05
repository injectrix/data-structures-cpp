#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include <iostream>

class LinkedList {
private:
    struct Node {
        int data;
        Node* next;
    };
    Node* head;

public:
    LinkedList();
    ~LinkedList();
    void insert_front(int val);
    void insert_back(int val);
    void display();
};

#endif
