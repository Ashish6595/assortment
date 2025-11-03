#include <stdio.h>

int main() {
    int row, col, i, j;

    // Step 1: Get array size
    printf("Enter the array's row and column size: ");
    scanf("%d", &row);
    col = row; // જો square matrix હોય તો row = col

    int a[row][col], transpose[col][row];

    // Step 2: Get array elements
    printf("\nEnter array's elements:\n");
    for (i = 0; i < row; i++) {
        for (j = 0; j < col; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    // Step 3: Find transpose
    for (i = 0; i < row; i++) {
        for (j = 0; j < col; j++) {
            transpose[j][i] = a[i][j];
        }
    }

    // Step 4: Display transpose matrix
    printf("\nThe transpose matrix of the array is:\n");
    for (i = 0; i < col; i++) {
        for (j = 0; j < row; j++) {
            printf("%d ", transpose[i][j]);
        }
        printf("\n");
    }

    return 0;
}
