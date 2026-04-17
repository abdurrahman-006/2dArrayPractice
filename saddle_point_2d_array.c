#include<stdio.h>
#define rows 3
#define cols 3

void find_saddle_point(int mat[rows][cols]){
    int i, j, k;
    int col_index, min_in_row;

    for(i = 0; i < rows; i++){
        min_in_row = mat[i][0];
        col_index = 0;
        for(j = 1; j < cols; j++){
            if(mat[i][j] < min_in_row){
                min_in_row = mat[i][j];
                col_index = j;
            }
        }
        for(k = 0; k < rows; k++){
            if(mat[k][col_index] > min_in_row)
            break;
        }
        if(k == rows){
            printf("saddel point found at mat[%d][%d] : %d", i, col_index, min_in_row);
        }
    }
}

int main(){
    int mat[rows][cols] = {{1, 2, 3},{4, 5, 6}, {7, 8, 9}};

    find_saddle_point(mat);
    return 0;
}