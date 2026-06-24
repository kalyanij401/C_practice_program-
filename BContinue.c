#include <stdio.h>

int main() {
  int numbers[] = {3, -1, 7, 0, 9};//5
  int length = sizeof(numbers) / sizeof(numbers[0]);//sizeof check sizeof data type int 4 bytes  5*4=20  20/4=5
  int i;

  for (i = 0; i < length; i++) {
    if (numbers[i] < 0) {
      continue; // skip negative numbers
    }
    if (numbers[i] == 0) {
      break; // stop loop when zero is found
    }
    printf("%d\n", numbers[i]);
  }  
  
  return 0;
}
