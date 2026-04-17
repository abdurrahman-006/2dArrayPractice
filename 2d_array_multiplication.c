#include<stdio.h>
#define rows 10
#define cols 10

int main()
{
    int F[rows][cols], S[rows][cols], result[rows][cols]; 
    int r1, r2, c1, c2, i, j, k, sum = 0;

    printf("Enter matrix row and column number for first matrix: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter matrix row and column number for second matrix: ");
    scanf("%d %d", &r2, &c2);

    while(c1 != r2)
    {
        printf("Error!\n");
        printf("Enter matrix row and column number for first matrix: ");
        scanf("%d %d", &r1, &c1);

        printf("Enter matrix row and column number for second matrix: ");
        scanf("%d %d", &r2, &c2);

    }

    //input first matrix
    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c1; j++)
        {
            printf("F[%d][%d] = ", i, j);
            scanf("%d", &F[i][j]);
        }
        printf("\n");
    }
    //input second matrix
    for(i = 0; i < r2; i++)
    {
        for(j = 0; j < c2; j++)
        {
            printf("S[%d][%d] = ", i, j);
            scanf("%d", &S[i][j]);
        }
        printf("\n");
    }
    //Multipication
    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            for(k = 0; k < c1; k++)
            {
                sum = sum + F[i][k] * S[k][j];
            }
            result[i][j] = sum;
            sum = 0;
        }
        printf("\n");
    }
    
    //printing first matrix
    printf("First Matrix: \n");
    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c1; j++)
        {
            printf("%d ", F[i][j]);
        }
        printf("\n");
    }
    //printing second matrix
    printf("Second Matrix: \n");
    for(i = 0; i < r2; i++)
    {
        for(j = 0; j < c2; j++)
        {
            printf("%d ", S[i][j]);
        }
        printf("\n");
    }
    //printing result
    printf("Result: \n");
    for(i = 0; i <r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            printf("%d ", result[i][j]);
        }
        printf("\n");
    }
    return 0;
}     