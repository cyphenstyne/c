#include<stdio.h>
int sum(int num)
{
    if(num == 1 || num == 0) //"base case" or "the limit" (very important)
        return 1;
    int add = num+sum(num-1);
    return add;
}
int main ()
{
    int num,result;
    printf("entere number : ");
    scanf("%d",&num);
    result = sum(num);
    printf("sum : %d",result);

    return 0;
}