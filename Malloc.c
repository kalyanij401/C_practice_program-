#include <stdio.h>
#include <stdlib.h>

int main() {

    char *message;

    // Allocate memory for 200 characters
    message = (char *)malloc(200 * sizeof(char));

    if (message == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Enter your message: ");

    getchar(); // clear newline from buffer

    fgets(message, 200, stdin);

    printf("\nYour Message:\n%s", message);

    free(message);

    return 0;
}


