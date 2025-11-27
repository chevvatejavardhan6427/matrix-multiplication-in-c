#include <stdio.h>
int main()
{
    int r1, c1, r2, c2, k;
    printf("enter number of rows and colums of mat1 : ");
    scanf("%d %d", &r1, &c1);
    printf("enter no. of rows and copumn of mat2 : ");
    scanf("%d %d", &r2, &c2);
    int mat1[r1][c1], mat2[r2][c2], result[r1][c2], ele;
    if (c1 == r2)
    {
        printf("enter 1st matrix : ");
        printf("\n");
        for (int i = 0; i < r1; i++)
        {
            for (int j = 0; j < c1; j++)
            {
                scanf("%d", &mat1[i][j]);
            }
        }
        printf("enter 2nd matrix : \n");
        for (int i = 0; i < r2; i++)
        {
            for (int j = 0; j < c2; j++)
            {
                scanf("%d", &mat2[i][j]);
            }
        }
        for (int i = 0; i < r1; i++)
        {
            for (int j = 0; j < c2; j++)
            {

                ele = 0;
                for (int l = 0; l < c1; l++)
                {
                    ele += mat1[i][l] * mat2[l][j];
                }
                result[i][j] = ele;
            }
        }
        printf("The resultant matrix is : \n");
        for (int i = 0; i < r1; i++)
        {
            for (int j = 0; j < c2; j++)
            {
                printf("%d   ", result[i][j]);
            }
            printf("\n");
        }
    }
    else
    {
        printf("these two matrices are not multiplicable ");
    }
    return 0;
}
