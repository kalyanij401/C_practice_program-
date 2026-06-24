#include <iostream>
using namespace std;
int main() {
 int a = 6, b = 4;
 int c=1;
 // Logical AND operator
 cout << "a && b is " <<( (a>b) && (b>c) )<< endl;
 // Logical OR operator
 cout << "a || b is " << ( (a>b) || (b>c) ) << endl;
 // Logical NOT operator
 cout << "( (a>b) && (b>c) )  " <<!( (a>b) && (b>c) );
 return 0;
}


