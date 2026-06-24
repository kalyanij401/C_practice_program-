//wap to check given no is perfect or not (6=1,2,3,6)
#include<stdio.h>
int main()
{
	int n;
	printf("enter the no:\n");
	scanf("%d",&n);//7
	int sum=0;
	int i;
	for(i=1;i<n;i++)//1<6t..2<6t..3<6t..4<6t..5<6t..6<f
	{
		if(n%i==0)
		{
			sum=sum+i;//6
		}
	}
	if(n==sum)//6==6t
	{
		printf("no is perfect");
	}
	else
	{
		printf("no is not perfect");
	}
	return 0;
}
