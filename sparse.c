//Write a program to check whether the  inputted matrix is a sparse matrix //
	#include <stdio.h>

int main() {
    int a[10][10];
    int r, c, i, j;
    int zero = 0, nonzero = 0;

    
    printf("Enter number of rows: ");
    scanf("%d", &r);

    printf("Enter number of columns: ");
    scanf("%d", &c);

    
    printf("Enter matrix elements:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);

            if(a[i][j] == 0)
                zero++;
            else
                nonzero++;
        }
    }

    
    if(zero > nonzero)
        printf("The given matrix is a Sparse Matrix");
    else
        printf("The given matrix is NOT a Sparse Matrix");

    return 0;
}
