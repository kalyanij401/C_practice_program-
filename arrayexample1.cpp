#include <iostream>
#include <string>
using namespace std;

int main() {
 int myarr[3][3];
 for (int i = 0; i <3; i++) {
	
	for(int j=0;j<3;j++){
	  		cout<<"Enter value for the  "<<i<<"  position and  "<<j<<"  position : ";
		  cin>>myarr[i][j];

	}
    	  	cout<<"\n";
  }
 
for (int i = 0; i <3; i++) {
	cout<<"Row No = "<<i<<"  : ";
	for(int j=0;j<3;j++){
	  	cout<<myarr[i][j]<<"   ";

	}

    	  	cout<<"\n";
  }
  return 0;
}

