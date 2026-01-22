#include<stdio.h>
#include<stdlib.h>

typedef struct Snode
{
    int data;
    struct Snode *next;
}Snode;

Snode *createSnode(int data)
{
    Snode *newSnode = (Snode*)malloc(sizeof(Snode));
    newSnode->data = data;
    newSnode->next = NULL;
    return newSnode;
}

void addfirst(Snode **head, int data)
{
    Snode *newSnode = createSnode(data);
    if(*head == NULL)
    {
        *head = newSnode;
        newSnode->next = *head;
    }
    else
    {
        Snode *temp = *head;
        while (temp->next != *head)
        {
            temp = temp->next;
        }
        temp->next = newSnode;
        newSnode->next = *head;
        *head = newSnode;       
    }  
}

void addinpos(Snode **head, int data, int position)
{
    Snode *newSnode = createSnode(data);
    if (position < 1)
    {
        printf("invalid position");
    }
    
    if(position == 1)
    {
        addfirst(head,data);
        free(newSnode); // addfirst() will create it's own newSnode, free this newSnode
        return;
    }

    Snode *temp = *head;
    for(int i = 1; i < position-1; i++)
    {
        if(temp->next == *head)
        {
            printf("can't insert in that position !!");
            free(newSnode);
            return;
        }
        temp = temp->next;
    }
    newSnode->next = temp->next;
    temp->next = newSnode;
}

void addlast(Snode **head, int data)
{
    Snode *newSnode = createSnode(data);
    if(*head == NULL)
    {
        *head = newSnode;
        newSnode->next = *head; 
        return;  
    }

    Snode *temp = *head;
    while (temp->next != *head)
    {
        temp = temp->next;
    }
    temp -> next = newSnode;
    newSnode->next = *head; 
}

void printlist(Snode *head)
{
    if(head == NULL)
    {
        printf("list is empty");
        return;
    }
    Snode *temp = head;
    do
    {
        printf("[%d] -> ", temp->data);
        temp = temp->next;
    } while (temp != head);
    
    printf("{pointing to head}\n");
}

void deleteSnode(Snode **head, int position)
{
    Snode *temp = *head;
    if(*head == NULL)
    {
        printf("list is empty");
        return;
    }

    if(position == 1)
    {
        if (temp->next == *head) // if we have only one Snode in list
        {
            free(temp);
            *head = NULL;
            return;
        }
        
        while (temp->next != *head)
        {
            temp = temp->next;
        }
        temp->next = (*head)->next;
        Snode *ToBeDeleted = *head;
        *head = (*head)->next;
        free(ToBeDeleted);
        return;
    }

    Snode *prev = NULL;
    temp = *head;
    for (int i = 1; i < position; i++)
    {
        prev = temp;
        temp = temp->next;
        if (temp == *head)
        {
            printf("position is out of bound");
            return;
        }
    }
    prev->next = temp->next;
    free(temp);
}

int main()
{
    Snode* head = NULL; // initiating a empty list. 
    int position, data, choice, max;
    while (1)
    {
        printf("\n");
        printf("+---------------------------------------------+\n");
        printf("| # insert at first position: enter 1         |\n");
        printf("| # insert at a random mid position: enter 2  |\n");
        printf("| # insert at last position: enter 3          |\n");
        printf("| # delete Snode by position: enter 4          |\n");
        printf("| # print list: enter 5                       |\n");
        printf("| # stop: eneter 6                            |\n");
        printf("+---------------------------------------------+\n");
        printf("your choice: ");
        scanf("%d", &choice);
        printf("\n");
        switch (choice)
        {
        case 1:
            printf("enter data: ");
            scanf("%d", &data);
            addfirst(&head, data);
            break;
        case 2:
            printf("first position is '1' not '0'\n");
            printf("enter the position: ");
            scanf("%d", &position);
            printf("enter data: ");
            scanf("%d", &data);
            addinpos(&head, data, position);
            break;
        case 3:
            printf("enter data: ");
            scanf("%d", &data);
            addlast(&head, data);
            break;
        case 4:
            printf("first position is '1' not '0'\n");
            printf("enter the position: ");
            scanf("%d", &position);
            deleteSnode(&head, position);
            break;
        case 5:
            printlist(head);
            break;
        case 6:
            exit(0);        
        default:
            printf("wrong input");
            break;
        }
    }
    return 0;
}