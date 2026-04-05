#include "BST.h"

BST::BST() { root = nullptr; }

Node* BST::insert(Node* node, int val) {
    if(!node) return new Node{val, nullptr, nullptr};
    if(val < node->data) node->left = insert(node->left, val);
    else node->right = insert(node->right, val);
    return node;
}

void BST::insert(int val) { root = insert(root, val); }

void BST::inorder(Node* node) {
    if(!node) return;
    inorder(node->left);
    std::cout << node->data << " ";
    inorder(node->right);
}

void BST::display() { 
    std::cout << "BST inorder: ";
    inorder(root);
    std::cout << "\n";
}
