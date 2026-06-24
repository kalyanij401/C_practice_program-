#include <stdio.h>


int main() {
  int num ;
printf("enter the num:");
scanf("%d",&num);
 
  if (num==0) {
    printf("no is zero");
  } else if (num >= 0) {
    printf("no is P");
  } else {
    printf("no is N");
  }
  
  return 0;
}
