#include<stdio.h>
int main()
{
    int num,mul=1,rem;
    printf("enter a number : ");
    scanf("%d", &num);
    for(int i=1 ; num!=0 ; i++)
    {
        rem=num%10;
        num=num/10;
        mul=mul*rem;
    }
    printf("result : %d", mul);
    return 0;

}