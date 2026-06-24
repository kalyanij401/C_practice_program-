//56)wap to print grades base on percentage
#include<iostream>
using namespace std;
int main()
{
    float per=78.45;
    if(per>80 && per<=100)
    {
    	cout<<"A+ Grade";
	}
	else if(per>70 && per<=80)
	{
		cout<<"A Grade";
	}
	else if(per>60 && per<=70)
	{
		cout<<"B Grade";
	}
	else if(per>50 && per<=60)
	{
		cout<<"C Grade";
	}
	else if(per>=35 && per<=50)
	{
		cout<<"D Grade";
	}
	else
	{
		cout<<"Fail";
	}
	return 0;
}
