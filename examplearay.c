#include<stdio.h>
int main()
{
	
	int size;
	printf("Enter Size of the array : ");
	scanf("%d",&size);
	
	int k[size];
	
	int i;
	
	for(i=0;i<size;i++){
	printf("\nEnter value for Array : ");	
	scanf("%d",&k[i]);
		
	}
	
	
	
	for(i=0;i<size;i++){
		
	printf("\n%d",k[i]);	
	}
	
    return 0;
}

