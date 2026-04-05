#include "LinkedList.h"

LinkedList::LinkedList() { head = nullptr; }

LinkedList::~LinkedList() {
    Node* temp;
    while(head) {
        temp = head;
        head = head->next;
        delete temp;
    }
}

void LinkedList::insert_front(int val) {
    Node* node = new Node{val, head};
    head = node;
}

void LinkedList::insert_back(int val) {
    Node* node = new Node{val, nullptr};
    if(!head) { head = node; return; }
    Node* temp = head;
    while(temp->next) temp = temp->next;
    temp->next = node;
}

void LinkedList::display() {
    Node* temp = head;
    while(temp) {
        std::cout << temp->data << " -> ";
        temp = temp->next;
    }
    std::cout << "NULL\n";
}
