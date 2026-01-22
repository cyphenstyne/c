#include <stdio.h>

void inputmat(int mat[20][20], int rows, int cols);
void printmat(int mat[20][20], int row, int cols);
void ifspars(int mat[20][20], int rows, int cols);
    
int main()
{
    int ori[20][20], rows, cols;
    printf("please specify number of rows : ");
    scanf("%d", &rows);
    printf("please specify number of cols : ");
    scanf("%d", &cols);
    inputmat(ori, rows, cols);
    printmat(ori, rows, cols);
    ifspars(ori, rows, cols);
}       

void inputmat(int arr[20][20], int rows, int cols)
{
    for(int i = 0; i < rows; i++)
    {
        for(int j = 0; j < cols; j++)
        {
            printf("enter element for [%d][%d] : ", i, j);
            scanf("%d", &arr[i][j]); 
        }
    }
}       

void printmat(int arr[][20], int row, int cols)
{
    for(int i = 0; i < row; i++)
    {
        for(int j = 0; j < cols; j++)
        {
            printf("%d ", arr[i][j]);    
        }
        printf("\n");       
    }   
}

void ifspars(int mat[20][20], int rows, int cols)
{
   int Non0Ele = 0, ModMat[30][3], TotEle;
   TotEle = rows * cols;
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if(mat[i][j] > 0)
            {
                Non0Ele++;
            }    
        }   
    } 
    if(TotEle/2 > Non0Ele)
        printf("Sparse Matrix");
    else
        printf("Not Sparse Matrix");
}