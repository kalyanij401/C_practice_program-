//wap to count even number between 75 to 125. using for loop.
 
#include <stdio.h>

int main()
{

 int count=0;
 int i;
        for(i=75;i<=122;i++)
        {
            if(i%2==0)
            {
                count++;
            }
        }
        printf("count is=%d",count);
        return 0;
}
