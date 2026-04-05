#ifndef BST_H
#define BST_H

#include <iostream>

struct Node {
    int data;
    Node* left;
    Node* right;
};

class BST {
private:
    Node* root;
    Node* insert(Node* node, int val);
    void inorder(Node* node);
public:
    BST();
    void insert(int val);
    void display();
};

#endif
