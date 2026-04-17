#include<stdio.h>
#define rows 3
#define cols 3

int main()
{
    int A[rows][cols] = {{13, 22, 43}, {24, 75, 86}, {91, 83, 79}};
    int i, j;
    int max = A[0][0];

    for(i = 0; i < rows; i++){
        for(j = 0; j < cols; j++){
            if(A[i][j] > max){
                max = A[i][j];
            }
        }
    }
    printf("Largest element in the matrix is: %d\n", max);
    return 0;
}