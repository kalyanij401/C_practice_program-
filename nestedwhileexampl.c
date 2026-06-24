#include<stdio.h>
int main()
{
int i=1;
while(i<=5) //row
{
	int j=1;
	while(j<=i){    //column
		
		printf("*");
		j++;

	}

	printf("\n");
	i=i+1;
	
}
	return 0;
}
