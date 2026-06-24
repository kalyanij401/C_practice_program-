#include <stdio.h>

// Create a function
void sharon()
{
	printf("Hello class  how are you  you ar in myfunction\n");	
	
}

int kanishka()
{
	
	int a =10;
	int b = 18;
	int sum = a+b;
	
	return sum;	
	
}

int kanishka2(int x, int y)
{
	
	int a =x;
	int b = y;
	int sum = a+b;
	
	return sum;	
	
}
`
int main() {
  sharon();
  printf("\nAddition from function no 2 = %d ",kanishka());
  int addition = kanishka2(20,25);
  printf("\nAddition of Kanishka 2 is  =%d",addition);
  return 0;
}
