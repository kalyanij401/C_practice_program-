//wap to print sum & avg of 1 to 10 nos using do while loop
#include<stdio.h>
int main()
{
	int sum=0;
    int i=1;
    do
    {
    	sum=sum+i;//6
    	i++;//2..3
	}
	while(i<=10);//2<=10t..3<=10t
	printf("addition=%d\n",sum);
	
	float avg=sum/10.0;
	printf("Average=%f",avg);
	return 0;
}

