/*WAPTP given  pattern program using for loop.
1514131211
10987
654
32
1

*/
#include <stdio.h>

int main()
 {
 int i,j,k=15;
  for(i=5;i>=1;i--)
        {
            for( j=1;j<=i;j++)
            {
                printf("%d",k);
                k--;

            }
            printf("\n");
        }
}
