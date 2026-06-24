#include <iostream>
#include <string>
using namespace std;

class Carol {       // The class
  public:             // Access specifier
    int myNum=35;        // Attribute (int variable)
   string myString="Dikshika";  // Attribute (string variable)
};

int main() {
	Carol crl; 
	Carol abc;
 int x=crl.myNum;
 cout<<x<<endl;
 cout<<abc.myString;
  return 0;
}

