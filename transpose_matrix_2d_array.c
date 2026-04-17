#include<stdio.h>
#define rows 3
#define cols 3

int main(){
    int A[rows][cols] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int transpose[rows][cols];
    int i, j;

    printf("Original Matrix:\n");
    for(i = 0; i < rows; i++){
        for(j = 0; j < cols; j++){
            printf("%d ", A[i][j]);
        }
        printf("\n");
    }

    for(i = 0; i < rows; i++){
        for(j = 0; j < cols; j++){
            transpose[j][i] = A[i][j];
        }
    }

    printf("\nTranspose Matrix:\n");
    for(i = 0; i < cols; i++){
        for(j = 0; j < rows; j++){
            printf("%d ", transpose[i][j]);
        }
        printf("\n");
    }
    return 0;
}