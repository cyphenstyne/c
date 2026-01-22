#include<stdio.h>
int reverse(int num)
{
    int rev=0,rem;
    while(num!=0)
    {
        rem=num%10;
        rev=(rev*10)+rem;
        num=num/10;
    }

    return rev;
}
int main()
{
    int num,rev_num,result;
    printf("enter a number : ");
    scanf("%d", &num);
    rev_num=reverse(num);
    result=num-rev_num;
    printf("result : %d", result);
    
    return 0;
}