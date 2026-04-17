#include<stdio.h>
#define rows 3
#define cols 3

int main(){
    int A[rows][cols] = {{1, 2, 3},
                         {4, 5, 6},
                         {7, 8, 9},
                        };
    int B[rows][cols] = {{9, 8, 7}, 
                         {6, 5, 4},
                         {3, 2, 1}
                        };
    int i, j, k, sum = 0;
    int result[rows][cols];

    for(i = 0; i < rows; i++){
        for(j = 0; j < cols; j++){
            for(k = 0; k < cols; k++){
                sum += A[i][k] * B[k][j];
            }
            result[i][j] = sum;
            sum = 0;
        }
    }

    printf("result: \n");
    for(i = 0; i < rows; i++){
        for(j = 0; j < cols; j++){
            printf("%d ", result[i][j]);
        }
        printf("\n");
    }
    return 0;
}