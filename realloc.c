#include <stdio.h>
#include <stdlib.h>

int main() {

    char *buffer;

    // Initial allocation
    buffer = (char *)malloc(5 * sizeof(char));

    if (buffer == NULL) {
        printf("Initial allocation failed!\n");
        return 1;
    }

    printf("Memory allocated for 5 characters.\n");

    // Resize memory
    buffer = (char *)realloc(buffer, 15 * sizeof(char));

    if (buffer == NULL) {
        printf("Reallocation failed!\n");
        return 1;
    }

    printf("Memory reallocated for 15 characters.\n");

    free(buffer);

    return 0;
}

