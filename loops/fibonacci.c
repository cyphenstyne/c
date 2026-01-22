#include<stdio.h>
int main()
{
    int lim,n1=0,n2=1,nxt;
    printf("limit : ");
    scanf("%d", &lim);
    printf("sequence : %d,%d",n1,n2);
    for(int i=1;lim>=(nxt=n1+n2);i++)
    {
        printf(",%d", nxt);
        n1=n2;
        n2=nxt;
    }
        
    return 0;
}