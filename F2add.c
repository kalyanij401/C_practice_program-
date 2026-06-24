#include<stdio.h>
int add(int a,int b);
int add(int a,int b)    //10..20
{

	int c=a+b;//15
    printf("Addition of %d and %d is: %d\n", a,b,c);
    return 0;
}

int main()
{
	int a,b;
	
//	printf("values of a and b are: %d and %d\n", a,b);
    add(5,10);
	add(8,5);
	
}

