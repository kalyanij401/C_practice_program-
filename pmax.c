 #include<stdio.h>
int main()
{
	int a=15,b=10;
	int*p=&a;
	int*q=&b;
	int res=(*p>*q)?*p:*q;
	printf("maximum no is:%d",res);
	return 0;
}

