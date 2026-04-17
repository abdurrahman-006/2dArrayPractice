#include <stdio.h>

#define rows 4
#define cols 3

int main() {
    float array[rows][cols] = {{1.2, 2.3, 3.4}, {4.5, 5.6, 6.7}, {7.8, 8.9, 9.1}, {10.2, 11.3, 12.4}};
    float value = 2.0;
    float c[rows][cols];
    int i, j;

    printf("Original Matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%.1f ", array[i][j]);
        }
        printf("\n");
    }

    printf("\nscaler value is: 2.0\n");

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            c[i][j] = array[i][j] * value;
        }
    }

    printf("\nc matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%.1f ", c[i][j]);
        }
        printf("\n");
    }
    return 0;
}