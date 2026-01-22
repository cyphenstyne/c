#include<stdio.h>
void BubSort(int arr[], int len);
int main()
{
    int arr[10], i , len;
    for(i = 0; i < sizeof(arr) / sizeof(arr[0]); i++)
    {
        printf("enter for : [%d] : ", i);
        scanf("%d", &arr[i]);
    }
    len = sizeof(arr) / sizeof(arr[0]);
    BubSort(arr, len);
    printf("sorted array : ");
    for(i = 0; i < sizeof(arr) / sizeof(arr[0]); i++)
    {
        printf("%d ", arr[i]);
    }
}
void BubSort(int arr[10], int len)
{
    int i, j, temp;
    for(i=0; i<len-1 ; i++)
    {
        for(j=0; j<len-i-1; j++)
        {
            if(arr[j]>arr[j+1])
            {
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
}

// time complexity : O(n^2) [takes the same time in every case(worst case, best case, avg case)]
// bigger the data set longer it takes to sort 