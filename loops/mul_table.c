#include<stdio.h>
int main()
{
    int num, limit,mul=1;
    printf("enter number : ");
    scanf("%d", &num);
    printf("enter limit : ");
    scanf("%d", &limit);
    for(int i=1;i<=limit;i++)
    {
        int result=mul*num;
        mul++;
        printf("%d ",result);
    }


    return 0;
}