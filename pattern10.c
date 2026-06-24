/*WAPTP given  pattern program using for loop.

a
bc
def
ghij
klmno
*/
#include <stdio.h>

int main()
 {
  char ch='a';
 int i,j;
  for(i=1;i<=5;i++)//1  2
        {
            for( j=1;j<=i;j++)
            {
                printf("%c",ch);
                ch++;//d

            }
            printf("\n");
            
        }
}
