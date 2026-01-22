#include<stdio.h>
void facto(int n)
{
    int fact,i,j;
    float s=0.0;
    for(j=1 ; j<=n ; j++)
    { 
        fact=1;
        for(i=1 ; i<=j ; i++)
        {
            fact=fact*i;
        }
        s=s+(float)j/(float)fact;
    }
    printf("%f", s);
}

int main()
{
    int n;
    printf("how many numbers : ");
    scanf("%d", &n);
    facto(n);
    return 0;
}