#include<stdio.h>
#include<stdbool.h>
#define rows 3
#define cols 3

bool isSymmetric(int mat[rows][cols]){
    int i, j;
    for(i = 0; i < rows; i++){
        for(j = 0; j < i; j++){
            if(mat[i][j] != mat[j][i]){
                return false;
            }
        }
    }
    return true;
}
int main(){
    int mat[rows][cols] = {{1, 4, 7}, {4, 5, 8}, {7, 8, 9}};

    if(isSymmetric(mat)){
        printf("Matrix is Symmetric.\n");
    }
    else{
        printf("Matrix is not Symmetric.\n");
    }
    return 0;
}