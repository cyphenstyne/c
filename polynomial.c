#include<stdio.h>
#include<stdlib.h>
int inputpol(int pol[11], char polv[10]);
void addpol(int pol1[11], char pol1v[10], int pol2[11], char pol2v[10], int Pol1Pow, int Pol2Pow);
void showpol(int pol[11], char polv[10], int power);

int main()
{
    int pol1[11], pol2[11], PowOfPol1, PowOfPol2;
    char pol1v[10], pol2v[10];
    PowOfPol1 = inputpol(pol1, pol1v);
    showpol(pol1, pol1v, PowOfPol1);
    PowOfPol2 = inputpol(pol2, pol2v);
    showpol(pol2, pol2v, PowOfPol2);
    addpol(pol1, pol1v, pol2, pol2v, PowOfPol1, PowOfPol2);
    
    return 0;
}

int inputpol(int pol[11], char polv[10])
{
    printf("\nmax power could be 10\n");
    int power, i;
    printf("enter the max power of the polynomial : ");
    scanf("%d", &power);
    for(i = 0; i <= power ; i++)
    {
        if(i == 0)
        {
            printf("enter constant : ");
            scanf("%d", &pol[i]);
            // printf("\n");
        }
        else
        {
            printf("enter 'coefficient' for element with power [^%d] : ", i);
            scanf("%d", &pol[i]);
            printf("enter 'variable' for element with power [^ %d] : ", i);
            scanf(" %c", &polv[i]);
            // printf("\n");
        }
    }
    printf("\n");
    
    return power;
}

void showpol(int pol[11], char polv[10], int power)
{
    int i, DisPower;
    DisPower = power;
    for(i = power; i >= 0; i--)
    {
        if(i == 0)
        {
            if(pol[i] > 0)
                printf("+%d", pol[i]);
            else
                printf("%d", pol[i]);
        }
        else 
        {
            if(pol[i] > 0)
            {
                printf("+%d", pol[i]);
                printf("%c^%d ", polv[i],DisPower);
            }
            else
            {
                printf("%d", pol[i]);
                printf("%c^%d ", polv[i],DisPower);
            }
        }
        DisPower--;
        
    }
    printf("\n");
}   

void addpol(int pol1[11], char pol1v[10], int pol2[11], char pol2v[10], int Pol1Pow, int Pol2Pow)
{
    int i, ResultPol[11];
    if(Pol1Pow > Pol2Pow)
    {
        for(i = 0; i <= Pol1Pow; i++)
		{
			if(i < Pol1Pow)
			{
				if(pol1v[i] == pol2v[i])
					ResultPol[i] = pol1[i] + pol2[i];
				else
				{
					printf("\nvaliable mismatch, can't add elements with different variables\n");
					printf("problem with element with power of [^%d] in both polynomial", i);
					exit(1);
				}
			}	
			else
			{
				ResultPol[i] = pol1[i] + pol2[i];
			}
		}
        printf("\nResult : ");
        showpol(ResultPol, pol1v, Pol1Pow);
    }
    else
    {
        for(i = 0; i <= Pol2Pow; i++)
		{
			if(i < Pol2Pow)
			{
				if(pol1v[i] == pol2v[i])
					ResultPol[i] = pol1[i] + pol2[i];
				else
				{
					printf("\nvaliable mismatch, can't add elements with different variables\n");
					printf("problem with element with power of [^%d] in both polynomial", i);
					exit(1);
				}
			}	
			else
			{
				ResultPol[i] = pol1[i] + pol2[i];
			}
		}
        printf("\nResult : ");
        showpol(ResultPol, pol2v, Pol2Pow);
    }  
}