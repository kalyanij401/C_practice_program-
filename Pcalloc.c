#include <stdio.h>
#include <stdlib.h>

int main() {
    int *ptr;
    int n = 5;

// Syntax: ptr = (cast-type*)calloc(n, element-size);
ptr = (int*)calloc(5, sizeof(int)); 

if (ptr != NULL) {
    // All elements are already 0
    printf("First element: %d\n", ptr[0]); 
}

    printf("Memory successfully allocated using calloc.\n");
    free(ptr); // Always free allocated memory
    return 0;
}


