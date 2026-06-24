#include <stdio.h>

// Create a function
void myFunction() 
{
  printf("I just got executed! I am a myfunction");
}

void sarvesh(){
	int a =15;
	int b = 20;
	
	printf("\nAddition of two numbers = %d",a+b);

}


int main() {
  myFunction(); // call the function
  sarvesh();
  return 0;
}
