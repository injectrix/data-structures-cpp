#include <iostream>
#include "../include/LinkedList.h"
#include "../include/Stack.h"
#include "../include/BST.h"

int main() {
    LinkedList ll;
    ll.insert_back(10);
    ll.insert_back(20);
    ll.insert_front(5);
    std::cout << "Linked List: "; ll.display();

    Stack st;
    st.push(1); st.push(2); st.push(3);
    std::cout << "Stack: "; st.display();
    st.pop(); std::cout << "Stack after pop: "; st.display();

    BST bst;
    bst.insert(15); bst.insert(10); bst.insert(20);
    bst.insert(8); bst.insert(12);
    bst.display();

    return 0;
}
