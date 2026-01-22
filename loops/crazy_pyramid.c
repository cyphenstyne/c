#include<stdio.h>
int main()
{
    #include<stdio.h>
    int i=1,j=1,pat=1;
    for(i=1 ; i<=5 ; i++)
    {
        for(j=1 ; j<=i ; j++)
        {
            printf("%d ", pat);
            pat++;            
        }
        printf("\n");
    }

    return 0;
}