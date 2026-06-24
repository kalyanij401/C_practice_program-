#include <stdio.h>
int main()
{
int i;
    char StudentGrade='B'; // %c      1   
	int Student_Id=15; //%d or %i     2   4
	float studentFee1 =75.12345678910; //%f ...6 to 7            4    
	double  _mob =123456789101235454114646.57547; //%lf .....0 to 15     8    
	char $name ='n';//%c
	int a=7;
	a=10;

	
	printf("student Grade is: %c\n",StudentGrade);
	printf("student id is : %d\n",Student_Id);
	printf("student fee is: %f\n",studentFee1);
	printf("student mob number  is:%lf\n",_mob);
	printf("name is: %c\n", $name);
	printf("%d\n",a);
	
	return 0;

}

