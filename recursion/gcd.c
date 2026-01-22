#include<stdio.h>
int min(int a, int b)
{
    if(a<b)return a;
    else return b;
}
int gcd(int a , int b)
{
    int i=1,hcf=0;
    if(i>=min(a,b))
    return hcf;
    
    if(a%i==0 && b%i==0)
        hcf=i;
    i++;
    hcf=hcf+gcd(a,b);
    
}


int main()
{
    int a,b,result;
    printf("enter two numbers : \n");
    scanf("%d %d", &a,&b);
    result=gcd(a,b);
    printf("%d", result);

    return 0;
}