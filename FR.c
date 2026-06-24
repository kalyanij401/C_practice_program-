#include<stdio.h>
void swap(int*p,int*q);
void swap(int*p,int*q)//10..20
{
	int temp=*p;//10
	*p=*q;//20
	*q=temp;//10
	
}
int main()
{
	int a=10,b=20;
	printf("values before swapping:\n");
	printf("a=%d b=%d\n",a,b);
	
	swap(&a,&b);
	printf("values after swapping:\n");
	printf("a=%d b=%d\n",a,b);
}

