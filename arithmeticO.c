//wap to accept 2 nos from user & perform arithmetic operations on them
#include<stdio.h>
int main()
{
	int a,b;
	int*p=&a;
	int*q=&b;
	printf("enter the nos:\n");
	scanf("%d%d",p,q);
	printf("Addition=%d\n",*p+*q);
	printf("Substraction=%d\n",*p-*q);
	printf("Multiplication=%d\n",*p*(*q));
	printf("Division=%d\n",*p/(*q));
	printf("Modulus=%d\n",*p%*q);
	return 0;
}
