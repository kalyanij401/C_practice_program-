#include <stdio.h>
#include <string.h> // Required for string functions
int main() {
    char first[50] = "Hello ";
    char second[20] = "World";
    char copy[50];
printf("%c\n",first[0]);
printf("%s\n",first);
    // 1. strlen() - Find length
    printf("Length of '%s' is: %d\n", first, strlen(first));
    // 2. strcpy() - Copy 'first' into 'copy'
    strcpy(copy, first);
    printf("Copied string: %s\n", copy);

    // 3. strcat() - Join 'first' and 'second'
   strcat(first, " ");    // Add a space
    strcat(first, second); // Append 'second'
    printf("Concatenated: %s\n", first);
    
    strupr(first); // Converts to "HELLO WORLD"
    printf("Uppercase: %s\n", first);
    strlwr(first); // Converts to "hello world"
    printf("Lowercase: %s\n", first);
    // 4. strcmp() - Compare strings
    if (strcmp(second, "World") == 0) {
        printf("The strings are identical.\n");
    } else { 
        printf("The strings are different.\n");
    }
    return 0;
}

