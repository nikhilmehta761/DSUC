//Write a  program to implement binary  search in one dimensional array //
	#include <stdio.h>

int main() {
    int a[100], n, i;
    int low, high, mid, key, found = 0;

    
    printf("Enter number of elements: ");
    scanf("%d", &n);

    
    printf("Enter %d elements in sorted order:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

         printf("Enter element to search: ");
           scanf("%d", &key);

    
    low = 0;
          high = n - 1;

    
    while(low <= high) {
        mid = (low + high) / 2;

        if(a[mid] == key) {
            found = 1;
            break;
        }
        else if(a[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }

    
    if(found == 1)
        printf("Element %d found at position %d", key, mid + 1);
    else
        printf("Element %d not found in array", key);

    return 0;
}

