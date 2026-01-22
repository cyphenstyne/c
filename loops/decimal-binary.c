#include<stdio.h>
int main()
{
    int num,rem,i,j,arr[100],n=0;
    printf("enter : ");
    scanf("%d", &num);
    for(i=0;num!=0;i++)
    {
        rem=num%2;
        arr[i]=rem;
        n++;
        num=num/2;
        
    }

    for(j=n-1;j>=0;j--)
    {
        printf("%d", arr[j]);
    }

    return 0;
}