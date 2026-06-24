#include <iostream>
using namespace std;
class Emp
{
    private:
    string ename;     // private data member
    int abalance;
 public:
    // Setter functions
    void setName(string name) 
    {
        ename=name;
    }
   void setBalance(int balance) 
	{
        abalance=balance;
    }
    string getName()
	{
        return ename;
    }
int getBalance() 
	{
        return abalance;
    }
};
int main() 
{
      Emp e;
    e.setName("Disha");
    e.setBalance(45000);
    cout<<"Name: " <<e.getName()<<endl;
    cout <<"Account Balance: "<<e.getBalance()<<endl;

    return 0;
}

