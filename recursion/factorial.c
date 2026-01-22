#include<stdio.h>
int facto(int num)
{
    if(num == 1 || num == 0) //"base case" or "the limit" (very important)
        return 1;
    int fact = num*facto(num-1);
    return fact;
}
int main ()
{
    int num,fact;
    printf("entere number : ");
    scanf("%d",&num);
    fact = facto(num);
    printf("factorial : %d",fact);

    return 0;
}