#include<stdio.h>
int main()
{
    int arr[]={1,2,7,4,5,6,3},i;
    int max = arr[0];
    for(i=0;i<7;i++)
    {
        if(arr[i]>max)
        max=arr[i];
    }
    printf("the bigest one is : %d", max);

    return 0;
}