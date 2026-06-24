#include<stdio.h>
int main()
{
	int size;
	printf("Enter Size of array : ");
	scanf("%d",&size);
	int siddharth[size]; // array 
	int i;
	// To accept the values
	for(i=0;i<size;i++)
	{
		printf("\nenter No: ");
		scanf("%d",&siddharth[i]); 
	}
	// To print the values 
	for(i=0;i<size;i++)
	{
		printf("%d\n",siddharth[i]);
	}
	    return 0;
}

