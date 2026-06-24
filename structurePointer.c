//intilization of strucuter members using pointer
#include<stdio.h>
struct address
{
	int pin;
	char city[20];
	char tal[25];
	char dist[30];
};
struct Person
{
	char name[30];
	struct address ad;
	int age;
};
int main()
{
	 struct Person p;
	 printf("enter Person Details:\n");
	 scanf("%s%d%s%s%s%d",p.name,&p.ad.pin,p.ad.city,p.ad.tal,p.ad.dist,&p.age);
	 printf("name=%s\naddress=%d,%s,%s,%s\nage=%d",p.name,p.ad.pin,p.ad.city,p.ad.tal,p.ad.dist,p.age);
}
