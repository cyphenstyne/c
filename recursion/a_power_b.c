#include<stdio.h>
int power(int a , int b)
{
    if(b==0)
    return 1;
    int rec=a*power(a,b-1);
    return rec;
}

int main()
{
    int a,b;
    printf("a : ");
    scanf("%d", &a);
    printf("b : ");
    scanf("%d", &b);
    int res = power(a,b);
    printf("result : %d",res);
    return 0;
}