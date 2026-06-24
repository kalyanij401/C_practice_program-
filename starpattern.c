#include<stdio.h>
int main()
{
int i=1;

while(i<=5){  //rows
	
	int j =1; //column
	while(j<=i){
		
		printf("%d ",j);
		j++;
	}

printf("\n");
i++;
	
}
	return 0;
}
