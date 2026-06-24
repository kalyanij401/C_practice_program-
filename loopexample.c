#include <stdio.h>

int main() {
  int a = 5;
	int fact=1;
 while(a>=1) {
  
  	fact= fact*a;
  	a=a-1;
    
  } 

printf("Fcatorial is %d",fact);
  
  return 0;
}

