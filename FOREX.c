#include<stdio.h>
int main()
{
int a;

int i ;
printf("\nEnter Value: ");

scanf("%d",&a);

for(i=1; i<=a;i++){
	
	printf("\n%d", i);
}

if(a%2==0){
	printf("The given numbe %d  is Even",a);
	}
	else
	{
		printf("The given numbe %d  is Odd",a);
	}
 
 




	return 0;
}
