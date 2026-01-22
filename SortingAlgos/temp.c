#include <stdio.h>
int main()
{
    int arr[] = {5,3,6,7,2,1,0,8,4}, len, i, j, temp, min;
    len = sizeof(arr) / sizeof(arr[0]);
    for(i=0; i<len-1; i++)
    {
        for(j=0; j<len-i-1; i++)
        {
            if(arr[j]>arr[j+1])
            {
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    //print sorted array :
    
}