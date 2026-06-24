/*WAPTP given  pattern program using for loop.

eeeee
dddd
ccc
bb
a
*/

#include <stdio.h>

int main()
 {
 char ch='e';
 int i,j;
  for(i=5;i>=1;i--)
        {
        //   	( j=i;j>=1;j--)
            for( j=1;j<=i;j++)//3
            {
                printf("%c",ch);

            }
            printf("\n");
            ch--;
           
          
        }
}

