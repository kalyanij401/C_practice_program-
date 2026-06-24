#include <stdio.h>

int main() {


  int temp, num ;
  int rev= 0;

  printf("enter the value:");
  scanf("%d",&num);//121
temp=num;

  while (num!=0) {
    rev = rev* 10 + num % 10;
    num/= 10;
  }
if(temp==rev)
{
	 printf(" character is palindrome: %d", temp);
}
else
{
	 printf(" character is not palindrome: %d", temp);
}
 
  return 0;
}
