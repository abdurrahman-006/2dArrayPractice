#include<stdio.h>
#define rows 4
#define cols 3

int main(){
    int A[rows][cols] = {{1, 2, 3}, 
                         {4, 5, 6}, 
                         {7, 8, 9}, 
                         {10, 11, 12}
                        };
    int i, j, sum;
    sum = 0;

    for(i = 0; i < rows; i++){
        for(j = 0; j < cols; j++){
            sum += A[i][j];
        }
    }
    printf("Result is: %d\n", sum);
    return 0;
}