#include<stdio.h>
#define rows 3
#define cols 3

int main(){
    int A[rows][cols] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int B[rows][cols] = {{9, 8, 7}, {6, 5, 4}, {3, 2, 1}};
    int C[rows][cols], i, j;

    printf("A Matrix:\n");
    for(i = 0; i < rows; i++){
        for(j = 0; j < cols; j++){
            printf("%d ", A[i][j]);
        }
        printf("\n");
    }

    printf("\nB Matrix:\n");
    for(i = 0; i < rows; i++){
        for(j = 0; j < cols; j++){
            printf("%d ", B[i][j]);
        }
        printf("\n");
    }

    for(i = 0; i < rows; i++){
        for(j = 0; j < cols; j++){
            C[i][j] = A[i][j] + B[i][j];
        }
    }

    printf("\nC Matrix:\n");
    for(i = 0; i < rows; i++){
        for(j = 0; j < cols; j++){
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }
    return 0;
}
