//Write a  program to implement linear search in one dimensional array //
	#include <stdio.h>

int main() {
    int a[100], n, i, key, found = 0;

    
    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    
    printf("Enter element to search: ");
    scanf("%d", &key);

      
    for(i = 0; i < n; i++) {
        if(a[i] == key) {
            found = 1;
             break;
        }
    }
          if(found == 1)
        printf("Element %d found at position %d", key, i + 1);
    else
        printf("Element %d not found in array", key);

    return 0;
}
