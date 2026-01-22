#include <stdio.h>
int main()
{
    int arr[] = {5,3,1,6,3,4,7}, i, j, temp, min;
    for(i = 0; i < 7-1; i++)
    {
        min = i;
        for(j = i + 1; j < 7; j++ )
        {
            if(arr[min]>arr[j])
                min = j;
        }
        temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }
    for(i = 0; i < sizeof(arr) / sizeof(arr[0]); i++)
        printf("%d", arr[i]);       
}