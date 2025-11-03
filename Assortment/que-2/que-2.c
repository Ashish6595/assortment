#include <stdio.h>

int main() {
    int row, col, i, j;

    // Step 1: Get array size
    printf("Enter the array's row size: ");
    scanf("%d", &row);
    printf("Enter the array's column size: ");
    scanf("%d", &col);

    int a[row][col];

    // Step 2: Get array elements
    printf("\nEnter array's elements:\n");
    for (i = 0; i < row; i++) {
        for (j = 0; j < col; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    // Step 3: Find largest element
    int largest = a[0][0];
    for (i = 0; i < row; i++) {
        for (j = 0; j < col; j++) {
            if (a[i][j] > largest) {
                largest = a[i][j];
            }
        }
    }

    // Step 4: Display result
    printf("\nLargest element is: %d\n", largest);

    return 0;
}
