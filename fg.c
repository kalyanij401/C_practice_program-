#include<stdio.h>
int main()
{
	int weekday=5;
	switch(weekday)
	{
		case 1:printf("monday");
		break;
		case 2:printf("Tuesday");
		break;
		case 3:printf("Wednesday");
		break;
		case 4:printf("Thursday");
		break;
		case 5:printf("Friday");
		break;
		case 6:printf("Saturday");
		break;
		case 7:printf("Sunday");
		break;
		default:
			printf("enter Valid Weekday");
	}
	return 0;
}
