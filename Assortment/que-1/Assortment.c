#include <stdio.h>

int main() {
    int n, i;

    // Step 1: Get array size
    printf("Enter the array size: ");
    scanf("%d", &n);

    int a[n];

    // Step 2: Get array elements
    printf("Enter array elements:\n");
    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    // Step 3: Display negative elements
    printf("\nNegative elements in the array are:\n");
    for (i = 0; i < n; i++) {
        if (a[i] < 0) {
            printf("%d ", a[i]);
        }
    }

    return 0;
}
