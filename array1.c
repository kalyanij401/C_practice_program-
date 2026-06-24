#include<stdio.h>
int main()
{
	
	int a[5]={11,33,44,56,78};//declaration & initilization of array in 2 diff lines is not possible(CTE)
	int i;
	printf("%d \n",a[3]);
	a[3]=25;

	for(i=0;i<5;i++)
	{
		printf("%d ",a[i]);
	}
	return 0;
}


