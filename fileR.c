#include <stdio.h>
int main() {
	
FILE *fptr;

// Open a file in read mode
fptr = fopen("D:\\filename.txt", "r");

// Store the content of the file
char myString[1000];

// Read the content and store it inside myString
fgets(myString, 1000, fptr);

// Print the file content
printf("%s", myString);

// Close the file
fclose(fptr);
}
