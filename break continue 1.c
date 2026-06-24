#include <stdio.h>

int main() {
	int i;
	
	for  (i=0; i<25;i++)
	{
			
		if (i%2==0)
		{
		    printf("%d\n",i);	
		} 
	
		if(i==20)
		{
			break;
		}
	
	}
	return 0;
}
