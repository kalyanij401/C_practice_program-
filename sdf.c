//wap to check given no is armstrong or not(371)
#include<stdio.h>
int main()
{
	int n=371,rev=0;
	int temp=n;
    int sum=0;
   while(n>0)//371>0t..37>0t..3>0t..3..0>0f
   {
    int rem=n%10;//1..7
    int pow=rem*rem*rem;//27
    sum=sum+pow;//344+27=371
   	n=n/10;//37..3..0.3..0
   }
   if(temp==sum)
   {
   	printf("no is armstrong");
   }
   else
   {
   	printf("no is not armstrong");
   }
	return 0;
}
