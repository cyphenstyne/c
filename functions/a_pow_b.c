#include<stdio.h>
int power(int base , int pow)
{
    int mul=1;
    for(int i=1;i<=pow;i++)
    {
        mul=mul*base;
    }
    return mul;
}

int main()
{
    int base,pow;
    printf("enetr base : ");
    scanf("%d", &base);
    printf("enetr power : ");
    scanf("%d", &pow);
    printf("result : %d", power(base,pow));

    return 0;
}