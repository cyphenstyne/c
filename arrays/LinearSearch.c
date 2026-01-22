#include<stdio.h>
int linsh(int arr[], int key);

int main ()
{
    printf("enter numbers for array :\n");
    int arr[5];
    for(int i=0;i<5;i++)
        scanf("%d",&arr[i]);
    printf("now the number you want to find :\n");
    int key;
    scanf("%d", &key);
    int res=linsh(arr, key);
    if(res==1)
        printf("found");
    else
        printf("not found");
    return 0;
}

int linsh(int arr[], int key)
{
    int flag=0;
    for(int i=0;i<5;i++)
        if(key==arr[i])
            flag=1;
    return flag;
}