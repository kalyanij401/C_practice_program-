#include<stdio.h>
typedef struct student
{
	int rollno;
	char name[15];
	char address[25];
	float marks;
}stu;
int main()
{
   stu s;
   int i;
      printf("enter student Details:\n");
   	  scanf("%d%s%s%f",&s.rollno,s.name,s.address,&s.marks);
      printf("roll no=%d\tname=%s\taddress=%s\tmarks=%f\n",s.rollno,s.name,s.address,s.marks);
 	
 return 0;
}
