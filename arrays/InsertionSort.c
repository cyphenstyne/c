#include <stdio.h>
void InSort(int arr[], int len);
int main()
{
    int arr[20], i, len;
    printf("how many elements we are working with ? : ");
    scanf("%d", &len);
    for(i=0; i<len; i++)
    {
        printf("enter : ");
        scanf("%d", &arr[i]);
    }
    InSort(arr, len);
    for(i=0; i<len; i++)
        printf("%d", arr[i]);
}
void InSort(int arr[], int len)
{
    int temp, CompEle;
    for(int i=1; i<len; i++)
    {
        temp=arr[i];
        CompEle=i-1;
        while (CompEle>=0 && arr[CompEle]>temp)
        {
            arr[CompEle+1]=arr[CompEle];
            CompEle--; 
        }
        arr[CompEle+1]=temp;
    }
}