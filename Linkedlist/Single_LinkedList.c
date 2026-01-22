#include<stdio.h>
#include<stdlib.h>
// made a struch so that we can store a Snode:
typedef struct Snode
{
    int data;
    struct Snode* next;
}Snode;
// create a new Snode: this function will point to the memory location in the heap, where the Snode is actually created.
Snode* createSnode(int data) // this is "Snode*" but not "Snode" because this function will return an adderss/pointer variable which will point the memory location which is in heap, not a normal function that will return "Snode" type data rather address which will point a variable which is "Snode" type. 
{
    Snode* newSnode = (Snode*)malloc(sizeof(Snode)); // malloc allocates memory from heap, so it returns an address the memory it created in the heap, and we store an address in a pointer, so we create a pointer "newSnode" to store the address.
    newSnode -> data = data;
    newSnode -> next = NULL; // any newly created Snode will have NULL in their next part, value will be assigned accordingly as per the function.
    return newSnode; // returning the newly created Snode, which will be a pointer.
}

// "head" is the first Snode in the linked list. 

// add at first:
void addfirst(Snode** head, int data) // we took "Snode ** head" because head is a pointer to another pointer, head will point to another pointer which is holding the address of Snode.
{ 
    Snode* newSnode = createSnode(data); // creates a Snode, returns the address, we store that address in a pointer. 
    newSnode -> next = *head; // as we addding the Snode in the first position, what ever the previous head was we are linking that head in the "next" part of the newSnode, and if the list was empty before then nothing will be assigned to "next".
    *head = newSnode; // setting up the newSnode as the head here.
}

// add in the middle:
void addmid(Snode** head, int position, int data)
{
    Snode* newSnode = createSnode(data);
    
    if(position == 1)
    { 
        newSnode->next = *head;
        *head = newSnode;
        return;
    }
    
    Snode* temp = *head;
    for(int i = 1; i < position - 1; i++ ) // Check till just before the position, and "temp != NULL" prevents going out of the linked list, as after the last Snode everything is NULL.
    { 
        /*
        Example 1:
        
        List: [10] -> [20] -> [30] -> [40]
        Insertion position: 2

        1st iteration:
        i = 1
        i < position - 1 which is (2 - 1 = 1) [false]
        So, "temp = temp->next" does not execute.
        This makes sense because if position = 2, we want to add a Snode just after head (position 1) without moving further. 
        Attach that Snode just after head.
        
        Example 2:

        List: [10] -> [20] -> [30] -> [40]
        Insertion position: 3

        > 1st iteration:
        i = 1
        i < position - 1 (3 - 1 = 2) [true]
        i++
        temp = temp->next [executes]
        We reach from [10] to [20]

        > 2nd iteration:
        i = 2
        i < position - 1 (3 - 1 = 2) [false]
        temp = temp->next [does not execute]
        Now, we are at [20], which is the correct position before the target Snode.
        */
        temp = temp->next;
        
        if (temp == NULL) { // if `temp` becomes NULL, the position is out of bounds
            printf("Cannot insert at this position.\n");
            free(newSnode);
            return;
        }
    }

    /*
    Example:
    List: [10] -> [30] -> [40] -> [50]
    [20] is our new Snode, and we want to insert [20] at position 2, after [10] before [30].
    */
    newSnode->next = temp->next;
    /*
    After running this instruction, the list looks like this:

    [10] -----------------|
                          |               
                         \/                
                [20] -> [30] -> [40] -> [50]

    Note:
    [10] is our "temp Snode" right now, and it is connected to [30] so "temp->next" (or "[10]->next") has the address of [30]. 
    Now "newSnode->next" holds the address of [30], connecting [20] to [30].
    */
    temp->next = newSnode;
    /*
    After running this instruction, the list looks like this:
    [10] -> [20] -> [30] -> [40] -> [50] 
    Note:
    [10] is our "temp Snode", and we are storing "newSnode's" address into "temp->next" so that [10] can connect to [20].
    */
}


// add at last:
void addlast(Snode** head, int data)
{
    Snode* newSnode = createSnode(data);
    if(*head == NULL) // if head is null, means the list is empty.
    { 
        *head = newSnode; // stores the address of the new Snode in head.
        return;
    }
    Snode* temp = *head; // created a new pointer this will help to reach to the last Snode in the list, so storing the head's address in it so that it can start checking from the begining. 
    while(temp -> next != NULL) // this loop will traverse through the list an will reach to the end, in the last Snode the "next" part will be NULL, so aslong as "next" part is not NULL it is not the last Snode.
    {
        temp = temp -> next; // this helps to jump to the next Snode, after first iteration the current "temp -> next" aka the address of the current temp address will be pass on the the "temp" again updating what will be the next Snode to check .
    }
    temp -> next = newSnode; // as we have reached to the last Snode we store the newSnode address in the last Snode's "next" part.
}

void deleteSnode(Snode** head, int position)
{
    if(*head == NULL)
    {
        printf("list is empty");
        return;
    }
    Snode* temp = *head;
    *head = temp -> next; // making "temp -> next" the next "head", so that we can safely delete temp.
    if(position == 1)
    {
        *head = temp->next;
        free(temp);
        return;
    }
    for (int i = 1; i < position - 1 && temp != NULL; i++) // if you are confused see the same explanation in addmid function.
    {
        temp = temp -> next;
    }
    if(temp -> next == NULL) // "temp -> next == NULL" this check is important because if the position == number of Snodes + 1, remember temp is always 1 Snode before the Snode that will be deleted, thats why "temp -> next == NULL" makes sence, cause if the next Snode is null that can't be deleted.
    {
        printf("\n[!!] deteting that Snode is not possible [!!]\n");
        return;
    }
    /*
    example:

    list: [10] -> [20] -> [30] -> [40]
    delete: [20], position: 2
    */
    Snode* SnodeToDelete = temp->next; // our temp is [10], we want to delete [20], so we prepare [20] to be deleted, by storing "temp->next's" value which is address of [20] into "SnodeToDelete".
    temp->next = temp->next->next; // "temp -> next -> next" is [30], here is how: temp is [10], "temp -> next" is [20], "temp -> next -> next" means "[20] -> next" which is [30]. Now storing that into "temp -> next", means connecting [10] with [30], as [20] will be deleted.
    free(SnodeToDelete); // deleting [20].   
}

// print list:
void printlist(Snode* head)
{
    if(head == NULL)
    {
        printf("list is empty");
    }

    while (head != NULL)
    {
        printf("[%d] -> ", head -> data); 
        head = head -> next;
    }
    printf("{now pointing to null}\n");   
}

void printlist_rev(Snode* head)
{
    if(head == NULL)
    {
        printf("list is empty");
    }

    int arr[100], pos = 0;
    while (head != NULL)
    {
        arr[pos] = head -> data; 
        head = head -> next;
        pos ++;
    }
    for(int i = pos-1; i >= 0; i--)
    {
        printf("[%d] -> ", arr[i]);
    }
    printf("{to NULL}");
}

// returns max data:
int maxdata(Snode* head)
{
    int max = head->data;
    while(head != NULL)
    {
        if(head->data > max)
        {
            max = head->data;
        }
        head = head->next;
    }
    return max; 
}

// sorts Snodes accordidng in assending order:
void sort(struct Snode** head) // just swaping the data not Snodes.
{
    Snode *curr, *end = NULL;
    int temp;
    while (end != *head)
    {
        curr = *head;
        while (curr->next != end)
        {
            if (curr->data > curr->next->data)
            {
                temp = curr->data;
                curr->data = curr->next->data;
                curr->next->data = temp;                
            }
            curr = curr->next;  
        }
       end = curr; 
    }  
}

void eleminate_duplicate(Snode **head)
{
    if (*head == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    Snode *current = *head;
    Snode *prev, *temp;

    // Outer loop for each node in the list
    while (current != NULL) 
    {
        prev = current;
        temp = current->next;

        // Inner loop to check for duplicates of the current node
        while (temp != NULL) 
        {
            if (current->data == temp->data) 
            {
                // Duplicate found: remove the node
                Snode *nodeToDelete = temp;
                prev->next = temp->next; // Skip the duplicate node
                temp = temp->next;
                free(nodeToDelete);
            } 
            else 
            {
                prev = temp;
                temp = temp->next;
            }
        }
        current = current->next;
    }
}

int main()
{
    Snode* head = NULL; // initiating a empty list. 
    int position, data, choice, del_position, max;
    while (1)
    {
        printf("\n");
        printf("*---------------------------------------------*\n");
        printf("| # insert at first position: enter 1         |\n");
        printf("| # insert at a random mid position: enter 2  |\n");
        printf("| # insert at last position: enter 3          |\n");
        printf("| # delete Snode: enter 4                     |\n");
        printf("| # delete duplicate node: enter 5            |\n");
        printf("| # print list: enter 6                       |\n");
        printf("| # print list in reverse: enter 7            |\n");
        printf("| # calculate max value of data: enter 8      |\n");
        printf("| # sort data: enter 9                        |\n");
        printf("| # stop: eneter 10                           |\n");
        printf("*---------------------------------------------*\n");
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
                printf("enter the position:");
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
                printf("enter Snode position to delete: ");
                scanf("%d", &del_position);
                deleteSnode(&head, del_position);
                break;
            case 5:
                eleminate_duplicate(&head);
                break;
            case 6:
                printlist(head);
                break;
            case 7:
                printlist_rev(head);
                break;
            case 8:
                max=maxdata(head);
                printf("max value: %d", max);
                break;
            case 9:
                sort(&head);
                break;
            case 10:
                exit(0);   
                break;     
            default:
                printf("wrong input");
                break;
        }
    }
    return 0;
}