#include "Stack.h"

Stack::Stack() { top_index = -1; }

void Stack::push(int val) {
    if(top_index < MAX-1) arr[++top_index] = val;
}

void Stack::pop() {
    if(top_index >= 0) top_index--;
}

int Stack::top() {
    if(top_index >= 0) return arr[top_index];
    return -1;
}

bool Stack::empty() { return top_index == -1; }

void Stack::display() {
    for(int i=top_index;i>=0;i--) std::cout << arr[i] << " ";
    std::cout << "\n";
}
