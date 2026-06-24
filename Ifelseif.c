#include <stdio.h>
int main(){
	int marks;
	printf("Enter your percentage: ");
	scanf("%d",&marks);//
	
	if(marks>=90)
	{
		printf("Passed with distinction");
	}
	else if (marks>=80 && marks<90)
	{
		printf("Passed with A grade");
	}
	else if (marks>=70 && marks<80)
	{
		printf("Passed with B grade");
	}
	else if (marks>=50 && marks<70)
	{
		printf ("Passed with C grade");
	}
	else {
		printf ("Congratulations You are Fail!");
	}
	return 0;
}
