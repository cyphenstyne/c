#include <stdbool.h>
#include<stdio.h>
#include <stdlib.h>
#define MAX 10

typedef struct{
  int front;
  int rear;
  int items[MAX];
}queue;

void ini_queue(queue *q) {
  q->front = -1;
  q->rear = -1;
}

int if_empty(queue *q) {
  return q->front == -1;
}

int if_full(queue *q) {
  return q->rear == MAX-1;
}

void enqueue(queue *q, int x) {
  if (if_full(q)) {
    printf("\n{Queue is already full, could not insert data !}\n");
  }
  else {
    if (if_empty(q)) {
      q->front = 0;
    }
    q->rear = q->rear+1;
    q->items[q->rear] = x;
  }
}

void dequeue(queue *q) {
  if (if_empty(q)) {
    printf("\n{Queue is empty !}\n");
  }else {
    q->front = q->front+1;
    if (q->front > q->rear) {
      q->front = -1;
      q->rear = -1;
    }
  }
}

void peek(queue *q) {
  if (if_empty(q)) {
    printf("\n{Queue is empty}\n");
  }else {
    printf("\n%d\n", q->items[q->front]);
  }
}

int main() {
  queue q;
  int choice, data;
  ini_queue(&q);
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
      enqueue(&q, data);
      break;
      case 2:
        dequeue(&q);
      break;
      case 3:
        peek(&q);
      break;
      case 4:
        exit(0);
      default:
        printf("\n{wrong input !}\n");
    }
  }
  return 0;
}