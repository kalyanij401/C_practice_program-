/*WAPTP given  pattern program using for loop.

12345
1234
123
12
1

*/

#include <stdio.h>

int main()
 {
 int i,j;
  for(i=5;i>=1;i--)
        {
            for( j=1;j<=i;j++)//5
            {
                printf("%d",j);
                
            }
            printf("\n");
        }
}
