#ifndef BINARY_TREE_H
#define BINARY_TREE_H

typedef struct Node {
    int data;
    struct Node *left;
    struct Node *right;
} Node;

Node* create_node(int data);
void  insert_left(Node *parent, int data);
void  insert_right(Node *parent, int data);
void  inorder(Node *root);
void  preorder(Node *root);
void  postorder(Node *root);
int   tree_height(Node *root);
void  free_tree(Node *root);

#endif
