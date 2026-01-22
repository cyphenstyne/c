#include<stdio.h>
int main()
{
    int mat1[2][2],mat2[2][2],res_add[2][2],res_sub[2][2],res_mul[2][2],res_trans[2][2],trans[2][2];
    //mat1 input
    printf("matrix 1 :\n");
    for (int i=0 ; i<2 ; i++)
    {
        for (int j=0 ; j<2 ; j++)
        {
            printf("enter for [%d][%d] : ", i+1,j+1);
            scanf("%d", &mat1[i][j]);
        }
    }
    printf("the matrix looks like :\n");
    for (int i=0 ; i<2 ; i++)
    {
        for (int j=0 ; j<2 ; j++)
        {
            printf("%d  ", mat1[i][j]);
        }
        printf("\n");
    }

    //mat2 input
    printf("matrix 2 :\n");
    for (int i=0 ; i<2 ; i++)
    {
        for (int j=0 ; j<2 ; j++)
        {
            printf("enter for [%d][%d] : ", i+1,j+1);
            scanf("%d", &mat2[i][j]);
        }
        printf("\n");
    }
    printf("the matrix looks like :\n");
    for (int i=0 ; i<2 ; i++)
    {
        for (int j=0 ; j<2 ; j++)
        {
            printf("%d ", mat2[i][j]);
        }
        printf("\n");
    }
    //printing addition of two matrix
    printf("addition :\n"); 
    for (int i=0 ; i<2 ; i++)
    {
        for(int j=0 ; j<2 ; j++)
        {
            res_add[i][j]=mat1[i][j]+mat2[i][j];
            printf("%d  ", res_add[i][j]);
        }
        printf("\n");
    }
    //printing subtraction of two matrix
    printf("subtraction :\n"); 
    for (int i=0 ; i<2 ; i++)
    {
        for(int j=0 ; j<2 ; j++)
        {
            res_add[i][j]=mat1[i][j]-mat2[i][j];
            printf("%d  ", res_add[i][j]);
        }
        printf("\n");
    }
    //printing multiplication of two matrix
    printf("multiplication :\n"); 
    for (int i=0 ; i<2 ; i++)
    {
        for(int j=0 ; j<2 ; j++)
        {
            res_add[i][j]=mat1[i][j]*mat2[i][j];
            printf("%d  ", res_add[i][j]);
        }
        printf("\n");
    }
    //printing the transpose of a mat1
    printf("transpose :\n"); 
    for (int j=0 ; j<2 ; j++)
    {
        for (int i=0 ; i<2 ; i++)
        {
            trans[j][i]=mat1[i][j];
        }
    }
    for (int i=0 ; i<2 ; i++)
    {
        for (int j=0 ; j<2 ; j++)
        {
            printf("%d  ", trans[i][j]);
        }
        printf("\n");
    }
    return 0;
}