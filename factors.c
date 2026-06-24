//wap to print factors of given no(4=1,2,4)
#include<stdio.h>
int main()
{
	
	int n;
	printf("enter the values of n:\n");
	scanf("%d",&n);//4
	printf("factors of %d:\n",n);
	int i;
	for(i=1;i<=n;i++)//1<=4t..2<=4t..3<=4t..4<=4t..5<=4f
	{
		if(n%i==0)
		{
			printf("%d\n",i);
		}
	}
	
	return 0;
}
