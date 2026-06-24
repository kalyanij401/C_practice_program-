#include<stdio.h>
int main()
{
	int a=5,b=10;
	int*p=&a;
	int*q=&b;
	if(*p>*q)
	{
		printf("%d is maximum \n",*p);
	}
	else
	{
		printf("%d is maximum \n",*q);
 }
	return 0;
}
     

