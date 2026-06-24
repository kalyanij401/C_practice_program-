/*WAPTP given pattern  program using for loop
1
12
123
1234
12345

*/
#include <stdio.h>

int main()
 {
 int i,j;
  for(i=1;i<=5;i++)//3
        {
            for( j=1;j<=i;j++)//2<=2
            {
                printf("%d",j);

            }
            printf("\n");
        }
}
