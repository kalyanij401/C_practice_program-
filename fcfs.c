#include<stdio.h>
#include<stdlib.h>
int main()
{
	int RQ[100], i,n,TotalHeadMovement=0,initial,count=0;
	printf("enter number of resource:");
	scanf("%d",&n);
	printf("enter the request sequnce");
	for(i=0;i<n;i++)
	{
		scanf("%d",&RQ[i]);
	}
	printf("Enter the initial head position:\n");
	scanf("%d",&initial);
	
	while(count!=n)
	{
		int min=1000,d,index;	
	for(i=0;i<n;i++)
	{
		d=abs(RQ[i]-initial);
		if(min>d)
		{
			min=d;
			index=i;
		}
    }
		printf("..>%d",RQ[index]);
		TotalHeadMovement=TotalHeadMovement+min;
		initial=RQ[index];
		RQ[index]=1000;
		count++;
	}
	printf("\n TotalHeadMovement is: %d",TotalHeadMovement);
return 0;
}
