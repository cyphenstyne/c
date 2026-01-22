#include <stdio.h>
#include <stdlib.h>

#define max 10 // defining that max is 10, anywhere you put max it will be replaced by 10

typedef struct
{
    int items[max];
    int top;
}stack;

void ini_stack(stack *sta)
{
    sta->top = -1;
}

int ifEmpty(stack *sta)
{
    return sta->top == -1;
}

int ifFull(stack* sta)
{
    return sta->top == max-1;
}

void push(stack *sta, int data)
{
    if(ifFull(sta))
    {
        printf("stack overflow\n");
    }
    else
    {
        sta->items[++(sta->top)] = data;
        printf("data pushed in the stack\n");
    } 
}

int pop(stack *sta)
{
    if(ifEmpty(sta))
    {
        printf("stack is empty");
        return -1; //simply returns error!!
    }
    else
    {
        return sta->items[(sta->top)--];
    } 
}

int peek(stack *sta)
{
    if(ifEmpty(sta))
    {
        printf("stack is empty");
        return -1;
    }
    else
    {
        return sta->items[sta->top];
    }
}

int main()
{
    stack sta;
    int choice, data;
    ini_stack(&sta);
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
                push(&sta, data);
                break;
            case 2:
                printf("\npoped: %d\n", pop(&sta));
                break;
            case 3:
                printf("\ntop element is: %d\n", peek(&sta));
                break;        
            default:
                break;
        }
    }
}


