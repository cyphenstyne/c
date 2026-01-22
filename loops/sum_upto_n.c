#include<stdio.h>
int main()
{
    int n=3,sum2=0;
    for(int i=1;i<=n;i++)
    {
        int sum=0;
        for(int j=1;j<=i;j++)
        {
            sum=sum+j;
        }
        sum2=sum2+sum;
        
    }
    printf("result : %d",sum2);

    return 0;
}