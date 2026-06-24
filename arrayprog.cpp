#include <iostream>
using namespace std;

int myFunction(int a, int b) 
{
  int sum=a+b;
  
  return sum;
}


int main() {
	
 cout << "I just got executed! in Main Function"<<endl;	
int addition = myFunction(25,20);
cout<<"Addition of Two numbers : "<<addition;

  return 0;
}


