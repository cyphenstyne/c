#include <stdio.h>

void insort(int arr[], int size)
{
    int curr, prev;
    for(int i=1; i<size; i++)
    {
        curr=arr[i];
        prev=i-1;
        while(prev>=0 && curr<arr[prev])
        {
            arr[prev+1]=arr[prev];
            prev--;
        }
        arr[prev+1]=curr;
    }
}

int main()
{
    int arr[20], size;
    printf("enter array size: ");
    scanf("%d", &size);
    for(int i=0; i<size; i++)
    {
        printf("enter element for i[%d]: ", i);
        scanf("%d", &arr[i]);
    }
    insort(arr, size);
    for(int i=0; i<size; i++)
    {
        printf("%d", arr[i]);
    }
    return 0;
}