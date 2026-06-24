/*WAPTP given pattern  program using for loop
1
22
333
4444
55555

*/
#include <stdio.h>

int main()
 {
 int i,j;
  for(i=1;i<=5;i++)//4
        {
            for( j=1;j<=i;j++)//2<=2
            {
                printf("%d",i);

            }
            printf("\n");
        }
}
