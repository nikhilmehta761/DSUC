//Write a program to delete one elements from the given position in one dimensional array //
#include <stdio.h>

int main() {
    int a[100], n, i, pos;

    // Input number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);
    // Input array elements
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    // Input position to delete
    printf("Enter position to delete: ");
    scanf("%d", &pos);

    // Check valid position
    if(pos < 1 || pos > n) {
        printf("Invalid Position!");
        return 0;
    }

    // Shift elements to left
    for(i = pos - 1; i < n - 1; i++) {
        a[i] = a[i + 1];
    }

    // Reduce size
    n--;

    // Print updated array
    printf("Array after deletion:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}
