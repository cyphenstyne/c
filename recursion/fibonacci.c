#include<stdio.h>
int fibo(int n)
{
    if(n==0 || n==1)
    return 1; 
    int n1=fibo(n-1);
    int n2=fibo(n-2);
    int r=n1+n2;
    return r;
}
int main()
{
    int n=10,r;
    r=fibo(n);
    printf("result : %d", r);

    return 0;
}