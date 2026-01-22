#include<stdio.h>
int square(int n)
{
    n = n * n;

    return n;
}
int main()
{
    // int a = 75;    
    // int *x=&a;
    // printf("\n%d",*x);
    // *x=7;
    // printf("\n%d",a);  
    int n = 10, * a = &n;
    printf("%d", square(*a));

    return 0;
}