#include <stdlib.h>
#include <stdio.h>

typedef struct node{
    int data;
    struct node* next;
}snode;

snode* createnode(int data){
    snode* newnod_node = (snode*) malloc(sizeof(snode));
    newnod_node->data = data;
    newnod_node->next = NULL;
    return newnod_node;
}

void add_at_first(snode** head, int data) {
    snode* newnode = createnode(data);
    if (*head == NULL) {
        *head = newnode;
        newnode->next = *head;
        return;
    }
    snode* temp = *head; 
    while(temp->next == *head){
        
    }   
    newnode->next = *head;
    *head = newnode;
}

void add_at_mid(snode** head, int position, int total_node_count, int data) {
    if (position > total_node_count) {
        printf("position out of bound\n");
        return;
    }
    if (position <= 0) {
        printf("invalid position !!\n");
        return;
    }
    if (position == 1) {
        add_at_first(head, data);
        return;
    }
    snode* newnode = createnode(data);
    snode* temp = *head;
    for (int i = 1; i < position-1; i++) {
        temp = temp->next;
    }
    if(temp->next == *head){
        newnode->next = *head;
        temp->next = newnode;
    }
    else{
        newnode->next = temp->next;
        temp->next = newnode;
    }    
}

void add_at_last(snode** head, int data) {
    if (*head == NULL) {
        add_at_first(head, data);
    }
        snode* temp = *head;
    while (temp->next != *head) {
        temp = temp->next;
    }
    snode* newnode = createnode(data);
    temp->next = newnode;
    newnode->next = *head;
}

void delete_node(snode** head, int data) {
    if (*head == NULL) {
        printf("__!!list is empty!!__");
        return;
    }
    snode* temp = *head;
    if (temp->data == data) {
        *head = temp->next;
        free(temp);
    }
    else {
        printf("it will delete the first match it comes across !!");
        while (temp->next->data == data) {
            temp = temp->next;
        }
        snode* node_to_delete = temp->next;
        temp->next = temp->next->next;
        free(node_to_delete);
    }
}

void print_list(snode* head) {
    if (head == NULL) {
        printf("__!!empty list!!__");
        return;
    }
    snode* temp = head;
    while (temp != head) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("to head\n");
}



int main()
{
    snode* head = NULL;
    int data, choice, position, node_count = 0;
    while (1) {
        printf("\ntotal node count: %d\n", node_count);
        printf("\n1. insert at first");
        printf("\n2. insert at mid");
        printf("\n3. insert at last");
        printf("\n4. delete node");
        printf("\n5. print list");
        printf("\n6. exit");
        printf("\nyour choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("enter data: ");
                scanf("%d", &data);
                add_at_first(&head, data);
                node_count++;
            break;
            case 2:
                printf("enter data: ");
                scanf("%d", &data);
                printf("enter position: ");
                scanf("%d", &position);
                add_at_mid(&head, position,node_count, data);
                node_count++;
            break;
            case 3:
                printf("enter data: ");
                scanf("%d", &data);
                add_at_last(&head, data);
                node_count++;
            break;
            case 4:
                printf("data to delete: ");
                scanf("%d", &data);
                delete_node(&head, data);
            break;
            case 5:
                print_list(head);
            break;
            case 6:
                exit(1);
            default:
                printf("wrong choice!!");
            break;
        }
    }
    return 0;
}