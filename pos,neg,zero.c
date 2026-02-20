//Write a  program to count total number of positive , negative and zero elements in one dimensional array //
#include <stdio.h>

int main() {
    int a[100], n, i;
    int pos = 0, neg = 0, zero = 0;

    
    printf("Enter number of elements: ");
    scanf("%d", &n);

    
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    
    for(i = 0; i < n; i++) {
        if(a[i] > 0)
            pos++;
        else if(a[i] < 0)
            neg++;
        else
            zero++;
    }

    
    printf("Total Positive Numbers = %d\n", pos);
    printf("Total Negative Numbers = %d\n", neg);
    printf("Total Zeros            = %d", zero);

    return 0;
}

