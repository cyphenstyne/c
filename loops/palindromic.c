#include <stdio.h>
int main()
{
    int n , rev = 0 , rem , ori;
    printf("enter : ");
    scanf("%d", &n);
    ori=n;


    while(n!=0)
    {
        rem = n % 10;
        rev = (rev*10)+rem;
        n = n / 10;
    }
    if (rev==ori){
        printf("palindromic");
    }
        
    else{
        printf("not palindromic");
    }
        

    return 0;
}