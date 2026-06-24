#include <stdio.h>

int main() {
	int time = 16;
	
	if (time < 12) {
		printf ("Good Morning.");
   }  else if (time < 18) {
   	  printf ("Good Day.");
   } else {
   printf ("Good Evening.");
   }
	
	return 0;
}
