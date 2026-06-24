#include<stdio.h>
int main()
{
	 int abc[3][3];               
	
	int i;
	for(i=0;i<3;i++)  //rows
	{		
			int j;	
			for(j=0;j<3;j++)  //col
			{		printf("Enter value for %d rows and %d colomn : ",&i,&j);
			     scanf("%d",&abc[i][j]);	
				  
			}
			printf("\n");
	}
	
	
	
	
	
	for(i=0;i<3;i++)  //rows
	{		
			int j;	
			for(j=0;j<3;j++)  //col
			{
			      printf("%d\t",abc[i][j]);	
			}
			printf("\n");
	}
    return 0;
}

