#ifndef STACK_H
#define STACK_H

#include <iostream>
#define MAX 100

class Stack {
private:
    int arr[MAX];
    int top_index;
public:
    Stack();
    void push(int val);
    void pop();
    int top();
    bool empty();
    void display();
};

#endif
