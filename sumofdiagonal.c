//WAP to find the sum of diagonal elements of a matrix//
#include <stdio.h>

int main() {
    int a[10][10], n, i, sum = 0;

    printf("Enter size of matrix: ");
    scanf("%d", &n);

    
    printf("Enter matrix elements:\n");
    for(i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }
  
    for(i = 0; i < n; i++) {
        sum = sum + a[i][i];   // Main diagonal
    }

    printf("Sum of diagonal elements = %d", sum);

    return 0;
}
