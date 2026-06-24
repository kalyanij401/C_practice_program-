/*WAPTP given pattern  program using for loop

*
**
***
****
*****

*/
#include <stdio.h>

int main()
 {
 int i,j;
  for(i=1;i<=5;i++)//row 3  3
        {
            for(j=1;j<=i;j++)//col ..1<=1 t
            {
                printf("*");

            }
		    printf("\n");
        }
}
