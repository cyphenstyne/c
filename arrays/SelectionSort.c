#include<stdio.h>
int main()
{
    int arr[10],n,temp;
    printf("array size : ");
    scanf("%d", &n);
    for(int i=0 ; i<n ; i++)
    {
        printf("enter : ");
        scanf("%d", &arr[i]);
    }
    //sorting starts
    for(int i=0 ; i<n-1 ; i++)
    {
        for(int j=i+1 ; j<n ;j++)
        {
            if (arr[j]<arr[i])
            {
                temp=arr[j];
                arr[j]=arr[i];
                arr[i]=temp;
            }
        }
    }
    for(int i=0 ; i<n ;i++)
        printf("%d ", arr[i]);

    return 0;
}