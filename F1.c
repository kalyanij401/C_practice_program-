#include<stdio.h>
void swap(int c,int d);
void swap(int c,int d)    //10..20
{
	int temp=c;//55
	c=d;//20
	d=temp;//55
	printf("values after swapping:\n");
	printf("a=%d b=%d\n",c,d);
	
	printf("values before swapping Enter a and b:\n");
    scanf("%d %d",&c,&d);
	swap(c,d);
}
int main()
{
	int a,b;
	printf("values before swapping Enter a and b:\n");
    scanf("%d %d",&a,&b);
	swap(a,b);
			swap(18,28);
				swap(166,287);
			return 0;
} 

