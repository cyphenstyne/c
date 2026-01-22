#include<stdio.h>
int min(int a, int b)
{
    if(a<b)
        return a;
    else
        return b;
}

int hcf(int a, int b)
{
    int gcd,i;
    for(i = 1; i <= min(a,b); i++)
    {
        if(a % i == 0 && b % i == 0)
        {
            gcd = i;
        }  
    }
    return gcd;
}

int main()
{
    int a,b,gcd;
    printf("enter 1st number : ");
    scanf("%d",&a);
    printf("enter 1st number : ");
    scanf("%d",&b);
    gcd=hcf(a,b);
    printf("GCD : %d",gcd);

    return 0;
}