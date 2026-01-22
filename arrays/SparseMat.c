#include <stdio.h>

void inputmat(int mat[3][3]);
void printmat(int mat[][3], int row);
void ori2spars(int mat[3][3]);
    
int main()
{
    int ori[3][3];
    inputmat(ori);
    printmat(ori, 3);
    ori2spars(ori);
}       

void inputmat(int arr[3][3])
{
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            printf("enter element for [%d][%d] : ", i, j);
            scanf("%d", &arr[i][j]); 
        }
    }
}       

void printmat(int arr[][3], int row)
{
    for(int i = 0; i < row; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            printf("%d ", arr[i][j]);    
        }
        printf("\n");       
    }   
}

void ori2spars(int mat[3][3])
{
    int EleCount = 0, l, ModMat[20][3], k = 1;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if(mat[i][j] > 0)
            {
                ModMat[k][0] = i;
                ModMat[k][1] = j;
                ModMat[k][2] = mat[i][j];
                k++;
                EleCount++;
            }    
        }   
    } 
    ModMat[0][0] = 3;
    ModMat[0][1] = 3;
    ModMat[0][2] = EleCount;
    printf("\nmodified Matrics :\n");
    printmat(ModMat, EleCount+1);
}   