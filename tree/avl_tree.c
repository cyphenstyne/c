#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    int data;
    struct node *left;
    struct node *right;
}node;

node* createnode(int data) {
    node* newnode = (node*)malloc(sizeof(node));

    if (newnode == NULL) {
        printf("\nmemory allocation failed\n");
        exit(1);
    }

    newnode->data = data;
    newnode->left = NULL;
    newnode->right = NULL;

    return newnode;
}

void PreOrderTraversal(node* parent){
    if(parent != NULL){
        PreOrderTraversal(parent->left);
        PreOrderTraversal(parent->right);
    }
}


