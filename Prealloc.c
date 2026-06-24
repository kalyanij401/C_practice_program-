#include <stdio.h>
#include <stdlib.h>

int main() {
    int *ptr;
    int n = 5;

    // Allocate memory for 5 integers
// Resize ptr to hold 10 integers instead of 5
int *new_ptr = (int*)realloc(ptr, 10 * sizeof(int));

if (new_ptr != NULL) {
    ptr = new_ptr; // Success
} else {
    // Handle error; ptr is still valid and needs freeing later
}

    printf("resize the memory \n");
    free(ptr); // Always free allocated memory
    return 0;
}

