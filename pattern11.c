/*WAPTP given  pattern program using for loop.

a
ab
abc
abcd
abcde
*/

#include <stdio.h>

int main()
 {
 //	char ch='a';
 int i,j;
  for(i=1;i<=5;i++)//
        {
        char ch='a';
            for( j=1;j<=i;j++)
            {
                printf("%c",ch);
              		ch++;//b

            }
            printf("\n");
            //	ch++;
        }
}
