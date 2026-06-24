#include<iostream>
using namespace std;
int main()
{
   int a=9;//10..11..12..13
          //9+11+11+13
   int res=(a++)+(++a)+(a++)+(++a);//
   cout<<"a="<<a<<endl;//13
   cout<<"res="<<res;
	return 0;
}
