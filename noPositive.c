#include<stdio.h>
int main()
{
    int n=9;
    if(n>=0)//9>=0t
    {
    	printf("no is positive\n");
	}
	printf("%d\n",n);
	goto end;
	printf("say hello\n");
	printf("Say Bye\n");
	end:
		printf("main function end");
	return 0;
}
