#include <stdio.h>
#include <stdlib.h>
int main() {
    int *arr;
    int n, newSize, i;

    printf("Enter initial size: ");
    scanf("%d", &n);

    arr = (int *)malloc(n * sizeof(int));

    if(arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    // Input elements
    for(i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    printf("\nEnter new size: ");
    scanf("%d", &newSize);
    
    // Resize array
    arr = (int *)realloc(arr, newSize * sizeof(int));

    if(arr == NULL) {
        printf("Reallocation failed!\n");
        return 1;
    }
    // Add new elements if expanded
    if(newSize > n) {
        for(i = n; i < newSize; i++) {
            printf("Enter element %d: ", i + 1);
            scanf("%d", &arr[i]);
        }
    }
    printf("\nArray Elements:\n");

    for(i = 0; i < newSize; i++) {
        printf("%d ", arr[i]);
    }
    free(arr);
    return 0;
}

