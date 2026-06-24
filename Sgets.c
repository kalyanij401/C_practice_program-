
#include <stdio.h>
#include <string.h>

int main()
{

char name[30];
printf("Enter your name: ");

// Use fgets to include spaces; stdin refers to standard input
fgets(name, sizeof(name), stdin); 
printf("Hello, %s", name);
}
