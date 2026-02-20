#include <stdio.h>

int main() {
    int arr[100];
    int n, pos, item;

    // Input number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Input array elements
    printf("Enter %d elements:\n", n);
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Input position
    printf("Enter position to insert (1 to %d): ", n + 1);
    scanf("%d", &pos);

    // Input item
    printf("Enter element to insert: ");
    scanf("%d", &item);

    // Check valid position
    if(pos < 1 || pos > n + 1) {
        printf("Invalid position!\n");
        return 0;
    }

    // Shift elements to the right
    for(int i = n; i >= pos; i--) {
        arr[i] = arr[i - 1];
    }

    // Insert element
    arr[pos - 1] = item;
    n++;

    // Display updated array
    printf("Array after insertion:\n");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
