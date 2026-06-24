#include<stdio.h>

int main()
{

	int a=100 ;
	int b=20;
	int c=300;

if(a>b && a>c){
	
	printf("Value of A is greater than B & C");
}
else if(b>a && b>c){
	
	printf("Value of B is greater than A & C");
}
else{
	printf("Value of C is greater than A & B");
	
	
}

	return 0;
}


