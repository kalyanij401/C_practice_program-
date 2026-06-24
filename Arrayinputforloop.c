#include<stdio.h>
int main(){
	int size ;
	printf("Enter size of Array: ");
	scanf("%d",&size);
	int myarr[size];
	int i;
	for(i=0;i<size;i++)
	{
		printf("Enter Array Element : ");
	   scanf("%d",&myarr[i]);	
	}
	printf("Array Elements are as follow: \n");
	for(i=0;i<size;i++)
	{
		printf("%d\n",myarr[i]);	
	}
	return 0;
}
