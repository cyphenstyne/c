#include <stdio.h>
#include <stdlib.h>

typedef struct Snode
{
    int data;
    struct Snode *prev;
    struct Snode *next;
}Snode;

Snode *createSnode(int data)
{
    Snode *newSnode = (Snode *)malloc(sizeof(Snode));
    newSnode->data = data;
    newSnode->prev = NULL;
    newSnode->next = NULL;
    return newSnode;
}

void addfirst (Snode **head, int data)
{
    Snode *newSnode = createSnode(data);

    if (*head == NULL)
    {
        *head = newSnode;
    }
    else
    {
        (*head)->prev = newSnode;
        newSnode->next = *head;
        newSnode->prev = NULL;
        *head = newSnode;
    } 
}

void addmid (Snode **head, int position, int data)
{
    Snode *newSnode = createSnode(data);

    if (position < 1)
    {
        printf("invalid position");
        free(newSnode);
        return;
    }
    
    if (position == 1)
    {
        addfirst(head, data);
        free(newSnode); // addfirst() will create it's own newSnode, free this newSnode
        return;
    }

    Snode *temp = *head;
    for(int i = 1; i < position-1; i++)
    {
        temp = temp->next;
        if (temp == NULL)
        {
            printf("position is out of bound");\
            free(newSnode);
            return;
        }
    }
    if (temp->next == NULL)
    {
        temp->next = newSnode;
        newSnode->prev = temp;
    }
    else
    {
        newSnode->next = temp->next;
        temp->next->prev = newSnode;
        temp->next = newSnode;
        newSnode->prev = temp;
    }  
}

void addlast (Snode **head, int data)
{
    Snode *newSnode = createSnode(data);

    if (*head == NULL)
    {
        *head = newSnode;
        return;
    }
    
    Snode *temp = *head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    newSnode->prev = temp;
    temp->next = newSnode;    
}

void printlist (Snode *head)
{
    if (head == NULL)
    {
        printf("list is empty");
        return;
    }
    printf("{NULL}");
    while (head != NULL)
    {
        printf(" <- [%p|%d|%p] -> ",head->prev, head->data, head->next);
        head = head->next;
    }
    printf("{NULL}");    
}

void deleteSnode(Snode **head, int position)
{
    if(position < 1)
    {
        printf("invalid position");
        return;
    }

    Snode *temp = *head;
    if(position == 1)
    {
        if(temp->next == NULL) // only one Snode in the list
        {
            free(temp);
            *head = NULL;
            return;
        }

        else
        {
            *head = temp->next;
            free(temp);
            return;
        }
    }

    for(int i = 1; i < position-1; i++)
    {
        temp = temp->next;
    }
    if(temp->next == NULL)
    {
        printf("{this is a empty/NULL Snode, can't be deleted }");
        return;
    }

    Snode* SnodeToDelete = temp->next;
    temp->next = temp->next->next;
    free(SnodeToDelete);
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
            addmid(&head, position, data);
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