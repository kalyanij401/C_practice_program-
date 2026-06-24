//wap to count even number between 75 to 125. using for loop.
 
#include <stdio.h>

int main()
{

 int count=0;
 
 int i,n;
 
printf("enter the no:");
scanf("%d",&n);
        for(i=1;i<=n;i++)
        {
            if(n%i==0)
            {
                count++;
            }
        }
         if(count==2)
        {
            printf("no is prime");
        }
        else
        {
           printf("no is not prime");
        }
        return 0;
}
