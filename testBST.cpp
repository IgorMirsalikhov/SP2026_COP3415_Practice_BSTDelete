#include "BST.hpp"
#include "BST.cpp"

#include <iostream>
#include <string>

int main(void) {
    BST<double> tree;
    tree.insert(1.23);
    tree.insert(2.23);
    tree.insert(1.73);
    

    tree.inorder();

    return 0;
}


