#include<stdio.h>
#include<string.h>
int main()
{
    char s1[20],s2[20],s3[20];
    int n,n2,f=1;
    printf("string size : ");
    scanf("%d", &n);
    n2=n;
    getchar();
    printf("enter : "); 
    scanf("%[^\n]s", s1);
    strcpy(s3,s1);
    for(int i=0 ; i<n ;i++)
    {
        s2[i]=s1[n-i-1];
    }
    s2[n]='\0';
    for(int j=0 ; j<n ; j++)
    {
        if(s3[j]!=s2[j])
            f=0;
        break;
        

    }
    if(f==1)
        printf("palindromic");
    else
        printf("not palindromic");
    
    return 0;
}