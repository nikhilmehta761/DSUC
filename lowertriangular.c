//Write a program to check whether the inputted matix is a lower triangular matrix or not //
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

    for(i = 0; i < n; i++) {
        for(j = i + 1; j < n; j++) {
            if(a[i][j] != 0) {
                flag = 0;
                break;
            }
        }
    }

    
    if(flag == 1)
        printf("The matrix is a Lower Triangular Matrix");
    else
        printf("The matrix is NOT a Lower Triangular Matrix");

    return 0;
}
