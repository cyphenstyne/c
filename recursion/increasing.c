#include<stdio.h>
void increase(int n, int x)
{
    if(x>n)
    return;
    printf("%d\n",x);
    increase(n,x+1);
    return;
}   
int main()
{
    int n=10;
    increase(n,1);
    return 0;
}