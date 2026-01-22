#include<stdio.h>
int main()
{
    int st,lim,i;
    printf("starting range from : ");
    scanf("%d", &st);
    printf("enter limit : ");
    scanf("%d", &lim);
    for(int i=st ; i<=lim ; i++)
    {
        if(i%5==0 && i%15!=0)
            printf("%d ", i);
    }

    return 0;
}