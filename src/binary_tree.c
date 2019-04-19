#include <stdio.h>
#include <stdlib.h>
#include "binary_tree.h"

Node* create_node(int data) {
    Node *n = malloc(sizeof(Node));
    n->data = data; n->left = n->right = NULL;
    return n;
}

void insert_left(Node *parent, int data)  { parent->left  = create_node(data); }
void insert_right(Node *parent, int data) { parent->right = create_node(data); }

void inorder(Node *root) {
    if (!root) return;
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

void preorder(Node *root) {
    if (!root) return;
    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}

void postorder(Node *root) {
    if (!root) return;
    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);
}

int tree_height(Node *root) {
    if (!root) return 0;
    int l = tree_height(root->left);
    int r = tree_height(root->right);
    return 1 + (l > r ? l : r);
}

void free_tree(Node *root) {
    if (!root) return;
    free_tree(root->left);
    free_tree(root->right);
    free(root);
}
