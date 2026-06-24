#include <stdio.h>

int main() {
  int i;
  int limit;
  
  printf("Enter number where to stop a loop =");
  scanf("%d",&limit);
  for (i = 0; i < 10; i++) {
    if (i == limit) {
      continue;
    }
    printf("%d\n", i);
  }
   
  return 0;
}


