#include<stdio.h>
int main()
{
    int arr[10], n, temp, OrderChange=0;
    printf("array size : ");
    scanf("%d", &n);
    for(int i=0 ; i<n ; i++)
    {
        printf("enter : ");
        scanf("%d", &arr[i]);
    }
    //checking if array is sorted
    for(int i=0; i<n-1; i++)
        {
            if(arr[i]>arr[i+1])
                OrderChange=1;
        }
    if(OrderChange==0)
        printf("already sorted !!");
    else
    {
        //sorting starts
        for (int i=0 ; i<n-1; i++)
        {
            for (int j=0 ; j<n-i-1 ; j++)
            {
                if (arr[j]>arr[j+1])
                {
                    temp=arr[j];
                    arr[j]=arr[j+1];
                    arr[j+1]=temp;
                }        
            }
        }
        printf("\nSorted array : \n");
        for (int i = 0; i < n; i++)
            printf("%d ", arr[i]);
    }    
    return 0;
}