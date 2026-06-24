#include<stdio.h>
struct emp
{
  int eid;
  char name[20];
  char address[30];
  int sal;	
};
int main()
{
	struct emp e[5];
	int i;
	for(i=0;i<5;i++)
	{
		printf("enter details of:%d\n",i+1);
		scanf("%d%s%s%d",&e[i].eid,e[i].name,e[i].address,&e[i].sal);
		
	}
	printf("Details of Employee:\n");
	for(i=0;i<5;i++)
	{
		printf("ID=%d\tname=%s\taddress=%s\tsalary=%d\n",e[i].eid,e[i].name,e[i].address,e[i].sal);
	}
	return 0;
}
