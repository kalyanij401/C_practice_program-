#include <stdio.h>

int main() {
  
  int age;
          printf("Enter the age:");
          scanf("%d",&age);//25
  if (age > 18) {
    printf("Old enough to vote!");
  } else {
    printf("Not old enough to vote.");
  }
  
  return 0;
}
