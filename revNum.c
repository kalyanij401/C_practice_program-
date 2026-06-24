#include <stdio.h>

int main() {

  int num = 121;
  int rev= 0;

  while (num!=0) {  
    rev = rev* 10 + num % 10;//321
    num=num/ 10;//1
  }

  printf("%d", rev);

  return 0;
}
