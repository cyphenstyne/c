// "n" is number of nodes
// "H" is height of the tree

// avg case: log(n)
// worst case: O(H)
// on a balanced tree, worst case: log(n)
// on a skewed tree, worst case: O(n)

#include<stdio.h>
#include<stdlib.h>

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

node* InsertNode(node* parent, int data) {
  if (parent == NULL) {
    return createnode(data);
  }
  if (data < parent->data) {
    parent->left = InsertNode(parent->left, data);
  }else if (data > parent->data) {
    parent->right = InsertNode(parent->right, data);
  }

  return parent;
}

node* search(node* parent, int key) {
  if (parent == NULL || parent->data == key) {
      return parent;
  }
  if (key < parent->data) {
    return search(parent->left, key);
  }
  return search(parent->right, key);
}

node* FindMinNode(node* parent) {
  if (parent == NULL || parent->left == NULL) {
    return parent;
  }
  return FindMinNode(parent->left);
}

void InOrderTraversal(node* parent) {
  if (parent == NULL) {
    return;
  }

  if (parent != NULL) {
    InOrderTraversal(parent->left);
    printf("%d\n", parent->data);
    InOrderTraversal(parent->right);
  }
}

node* DeleteNode(node* root, int data) {
  if (root == NULL) {
    return  NULL;
  }

  if (root->data < data) {
    root->right = DeleteNode(root->right, data);
  }
  else if (root->data > data) {
    root->left = DeleteNode(root->left, data);
  }
  else {
    // case1: leaf node
    if (root->left == NULL && root->right == NULL) {
      free(root);
      return NULL;
    }
    //case2:
    if (root->left == NULL) {
      node* temp = root->right;
      free(root->left);
      return temp;
    }
    if (root->right == NULL) {
      node* temp = root->left;
      free(root->right);
      return temp;
    }
    // case3: more than one child
    node* temp = FindMinNode(root->right);
    root->data = temp->data;
    root->right = DeleteNode(root->right, temp->data);
  }
  return root;
}

void NukeTree(node* root) {
  if (root == NULL) {
    printf("\ntree empty\n");
  }
  if (root != NULL) {
    NukeTree(root->left);
    NukeTree(root->right);
    free(root);
  }
}

int main(){
  node* root = NULL;
  root = InsertNode(root, 40);// root node
  root = InsertNode(root, 30);
  root = InsertNode(root, 10);
  root = InsertNode(root, 50);
  root = InsertNode(root, 45);
  root = InsertNode(root, 60);
  printf("before deleting\n");
  InOrderTraversal(root);
  if (search(root,0)) {
     printf("found\n");
  }
  else
    printf("not found\n");
  root = DeleteNode(root, 40);
  printf("\nafter deleting\n");
  InOrderTraversal(root);

return 0;
}