/*WAPTP given  pattern program using for loop.

54321
4321
321
21
1
*/

#include <stdio.h>

int main()
 {
 int i,j;
  for(i=5;i>=1;i--)
        {
            for( j=i;j>=1;j--)//5..4
            {
                printf("%d",j);//5..4...3
                
            }
            printf("\n");
        }
        
}
