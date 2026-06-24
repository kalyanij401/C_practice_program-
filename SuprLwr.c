
#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Hello World";
    
    strupr(str); // Converts to "HELLO WORLD"
    printf("Uppercase: %s\n", str);
    
    strlwr(str); // Converts to "hello world"
    printf("Lowercase: %s\n", str);
    
    return 0;
}


