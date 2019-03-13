#include <stdio.h>
#include <stdlib.h>
#include "bst.h"

Node* bst_insert(Node *root, int data) {
    if (!root) return create_node(data);
    if (data < root->data) root->left  = bst_insert(root->left,  data);
    else if (data > root->data) root->right = bst_insert(root->right, data);
    return root;
}

Node* bst_search(Node *root, int key) {
    if (!root || root->data == key) return root;
    if (key < root->data) return bst_search(root->left, key);
    return bst_search(root->right, key);
}

static Node* min_node(Node *n) { while (n->left) n = n->left; return n; }

Node* bst_delete(Node *root, int key) {
    if (!root) return NULL;
    if (key < root->data)       root->left  = bst_delete(root->left,  key);
    else if (key > root->data)  root->right = bst_delete(root->right, key);
    else {
        if (!root->left)  { Node *t = root->right; free(root); return t; }
        if (!root->right) { Node *t = root->left;  free(root); return t; }
        Node *succ = min_node(root->right);
        root->data = succ->data;
        root->right = bst_delete(root->right, succ->data);
    }
    return root;
}

void bst_print_sorted(Node *root) { inorder(root); printf("\n"); }
