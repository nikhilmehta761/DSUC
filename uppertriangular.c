//. Write a program to check whether the inputted matix is a upper triangular matri or not//
#include <stdio.h>

   int main() {
    int a[10][10];
    int n, i, j;
    int flag = 1;

    
    printf("Enter size of matrix: ");
    scanf("%d", &n);

    
    printf("Enter matrix elements:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for(i = 1; i < n; i++) {
        for(j = 0; j < i; j++) {
            if(a[i][j] != 0) {
                flag = 0;
                break;
            }
        }
    }

    
    if(flag == 1)
        printf("The matrix is an Upper Triangular Matrix");
    else
        printf("The matrix is NOT an Upper Triangular Matrix");

    return 0;
}
