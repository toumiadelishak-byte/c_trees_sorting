#ifndef BST_H
#define BST_H
#include "binary_tree.h"

Node* bst_insert(Node *root, int data);
Node* bst_search(Node *root, int key);
Node* bst_delete(Node *root, int key);
void  bst_print_sorted(Node *root);

#endif
