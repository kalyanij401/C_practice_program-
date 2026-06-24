#include <iostream>
using namespace std;

class MyClass {        // The class

  public:              // Access specifier
  
  int a=25;
    void myMethod() {  // Method/function defined inside the class
      cout <<"\nHello World!";
    }
};

int main() {
  MyClass myObj;     // Create an object of MyClass
   myObj.myMethod();  // Call the method
  cout<<"\nI am in Main Function ";
  
   
  return 0;
}
