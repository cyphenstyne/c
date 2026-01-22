#include <stdio.h>
#include <stdlib.h>

typedef struct StackNode
{
    struct StackNode *next;
    int data;
}Snode;

Snode *createSnode(int data)
{
    Snode *newSnode = (Snode *)malloc(sizeof(Snode));
    newSnode->data = data;
    newSnode->next = NULL;
}

void push(Snode **top, int data)
{
    Snode *newSnode = createSnode(data);
    newSnode->next = *top;
    *top = newSnode;
}

int pop(Snode **top)
{
    if(*top == NULL)
    {
        printf("empty stack !!");
        return -1;
    }

    Snode *ToBeDeleted = *top;
    *top = (*top)->next;
    int PopedData = ToBeDeleted->data;
    free(ToBeDeleted);  
    return PopedData;
}

int peek(Snode **top)
{
    if(*top == NULL)
    {
        printf("empty stack !!");
    }
    return (*top)->data;
}

int main()
{
    Snode *stack = NULL;
    int choice, data;
    while(1)
    {
        printf("\n");
        printf("push data: 1\n");
        printf("pop data: 2\n");
        printf("peek data: 3\n");
        printf("exit: 4\n");
        printf("your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
                printf("enter data: ");
                scanf("%d", &data);
                push(&stack, data);
                break;
            case 2:
                printf("\npoped: %d\n", pop(&stack));
                break;
            case 3:
                printf("\ntop element is: %d\n", peek(&stack));
                break;        
            default:
                break;
        }
    }
}