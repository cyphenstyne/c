#include<stdio.h>
#include<math.h>
int rev(int num)
{
    int reversed = 0, rem;
    while (num != 0)
    {
        rem = num % 10;
        reversed = reversed * 10 + rem;
        num = num / 10;
    }
    return reversed;
}
int main()
{
    int bi1, rem, des = 0, bi2, p = 0;
    printf("Enter binary number: ");
    scanf("%d", &bi1);
    bi2 = rev(bi1);
    while (bi2 != 0)
    {
        rem = bi2 % 10;
        des = des + rem * pow(2, p);
        p++;
        bi2 = bi2 / 10;
    }
    printf("Decimal equivalent: %d\n", des);
    return 0;
}
