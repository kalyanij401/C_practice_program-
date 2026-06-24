#include <stdio.h>
int main() {
FILE *fptr;


fptr = fopen("D:\\filename1.txt", "a");

// Write some text to the file
fprintf(fptr, "\n welcome ending of c");
 
printf("\n executed");
// Close the file
fclose(fptr);

return 0;  
}
