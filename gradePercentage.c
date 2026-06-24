//wap to display grades base on percentage
#include<stdio.h>
int main()
{
       float per=48.56;
       if(per>80 && per<=100)
       {
       	printf("A+ Grade");
	   }
	   else if(per>70 && per<=80)
	   {
	   	printf("A Grade");
	   }
	   else if(per>60 && per<=70)
	   {
	   	printf("B Grade");
	   }
	   else if(per>50 && per<=60)
	   {
	   	printf("C Grade");
	   }
	   else if(per>=35 && per<=50)
	   {
	   	printf("D Grade");
	   }
	   else
	   {
	   	printf("Fail");
	   }
		return 0;
}
