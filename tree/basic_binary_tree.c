#include<stdio.h>
#include<stdlib.h>

typedef struct node{
  int data;
  struct node *left;
  struct node *right;
}node;

node* createNode(int data){
  node* newnode = (node*)malloc(sizeof(node));
  newnode->data = data;
  newnode->left = NULL;
  newnode->right = NULL;
  return newnode;
}

void AddLeft(node* parent, int data){
  node* newnode = createNode(data);
  if(parent == NULL){
    printf("parent does not exist !!");
  }
  parent->left = newnode;  
}

void AddRight(node* parent, int data){
  node* newnode = createNode(data);
  if(parent == NULL){
    printf("parent does not exist !!");
  }
  parent->right = newnode;
}

void PreOrderTraversal(node* parent){
  if(parent != NULL){
    printf("%d ", parent->data);
    PreOrderTraversal(parent->left);
    PreOrderTraversal(parent->right);
  }
}

void PostOrderTraversal(node* parent){
  if(parent != NULL){
    PostOrderTraversal(parent->left);
    PostOrderTraversal(parent->right);
    printf("%d ", parent->data);
  }
}

void InOrderTraversal(node* parent) {
  if(parent != NULL){
    PostOrderTraversal(parent->left);
    printf("%d ", parent->data);
    PostOrderTraversal(parent->right);
  }
}

void NukeTree(node* parent){
  if(parent != NULL){
    NukeTree(parent->left);
    NukeTree(parent->right);
    free(parent);
  }
}

int main(){

  // root node, L1
  node* root = createNode(1);

  // direct children of root: L2
  AddLeft(root, 2);
  AddRight(root, 3);

  // children of L2 (2), left 
  AddLeft(root->left, 4);
  AddLeft(root->right, 5);

  // children of L2 (3), right
  AddLeft(root->left, 6);
  AddRight(root->right, 7);

  // pre-order traversal
  printf("pre-order traversal: ");
  PreOrderTraversal(root);
  printf("\n");

  // post-order traversal
  printf("post-order traversal: ");
  PostOrderTraversal(root);
  printf("\n");

  // inorder traversal
  printf("inorder traversal: ");
  InOrderTraversal(root);
  printf("\n");

  // nukes the whole tree
  NukeTree(root);

  return 0;
}