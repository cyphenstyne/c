#include<stdio.h>
void decrease(int n)
{
    if(n==0)
    return;
    printf("%d\n",n);
    decrease(n-1);
}
int main()
{
    int n=10;
    decrease(n);
    return 0;
}