//
// Created by cyphenstine on 12/5/24.
//

#include<stdio.h>
#include<stdlib.h>

typedef struct node{
  int data;
  struct node* next;
}node;

node* createNode(int data){
  node* newnode = (node*)malloc(sizeof(node));
  newnode->data = data;
  newnode->next = NULL;
}

void enqueue(node** front, int data, node** rear){
  node* newnode = createNode(data);
  if(*front == NULL){
    *front = newnode;
    *rear = newnode;
  }
  else{
    (*rear)->next = newnode;
    *rear = newnode;
  }
}

void dequeue(node** front){
  if(*front == NULL){
    printf("\nQueue is empty\n");
    return;
  }
  node* temp = *front;
  *front = (*front)->next;
  free(temp);
}

void peek(node* front){
  if(front == NULL){
    printf("\nQueue is empty\n");
    return;
  }
  printf("\n%d\n", front->data);
}

int main() {
  node *front = NULL;
  node *rear = NULL;
  int choice, data;
  while(1) {
    printf("\n");
    printf("enqueue data: 1\n");
    printf("dequeue data: 2\n");
    printf("peek data: 3\n");
    printf("exit: 4\n");
    printf("your choice: ");
    scanf("%d", &choice);
    switch (choice) {
      case 1:
        printf("enter data: ");
        scanf("%d", &data);
        enqueue(&front, data, &rear);
      break;
      case 2:
        dequeue(&front);
      break;
      case 3:
        peek(front);
      break;
      case 4:
        exit(0);
      default:
        printf("\n{wrong input !}\n");
    }
  }
  return 0;
}