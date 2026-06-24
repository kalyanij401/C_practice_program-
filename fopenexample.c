#include <stdio.h>

int main() {
  FILE *fptr;

  // Open a file in writing mode
  fptr = fopen("D:\\c language\\filename.txt", "a");

  // Write some text to the file
  fprintf(fptr, "Hello Sharon and Sarvesh where were you!");

	printf("Executed successfullllly");
  // Close the file
  fclose(fptr);

  return 0;
}
// Program to open a file and add i.e append text in it.
