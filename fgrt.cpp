#include<iostream>
using namespace std;
class Emp
{
	public:
		Emp()
		{
			cout<<"constructor invoke automatically"<<endl;
		}
		~Emp()
		{
			cout<<"destructor invoke automatically"<<endl;
		}
		
};
int main()
{
	Emp e;

	return 0;
}
