#include<stdio.h>
#include<stdlib.h>
#include<String.h>
int i,j,n,m,chksafe=0,count=0;
int all[10][10],max[10][10],need[10][10], avail[10],work[10],req[10];
struct process{
    char process[10];
    int flag ;
}p[10];

void Input()
{
printf("enter the number of process:");
scanf("%d",&n);
printf("enter process number :");
for(i=0;i<n;i++)
{
    printf("\t process");
    scanf("%s",&p[i].process);

}
printf("Enter the number of resource :");
scanf("%d",&m);
printf("Enter the allocation matrix:");
for(i=0;i<n;i++)
{
    for(j=0;j<m;j++)
    {
        scanf("%d",&all[i][j]);
    }
}
printf("Enter the max matrix:");
for(i=0;i<n;i++)
{
    for(j=0;j<m;j++)
    {
        scanf("%d",&max[i][j]);
    }
}
printf("need  matrix is:\n");
for(i=0;i<n;i++)
{
    for(j=0;j<m;j++)
    {
        need[i][j]=max[i][j]-all[i][j];
        printf("%d",need[i][j]);
    }
    printf("\n");
}

printf("Enter the available matrix:");
for(i=0;i<m;i++)
{
    scanf("%d",&avail[i]);
}
}

void safeseq()
{
    int sseq[10], ss=0,chk=0, chki=0;
     for(j=0;j<m;j++)
     work[j]=avail[j];

    for(i=0;i<n;i++)
    p[i].flag=0;

    while(count!=n)
    {
        for(i=0;i<n;i++)
        {
            chk=0;
            for(j=0;j<m;j++)
            {
                if(p[i].flag==0)
               {
                if(need[i][j]<=work[j])
                chk++;
                {
                    if(chk==m)
                    { for(j=0;j<m;j++)
                        work[j]=work[j]+all[i][j];
                        p[i].flag=1;
                    }
                    sseq[ss]=1;
                    ss++;
                    count++;
                }

               }
            }
        }
    }

      for(i=0;i<n;i++)
      {
         if(p[i].flag==1)
         {
            chki++;
         }
      }

      if(chki>=n)
      {
        printf("system is in safe state:");
         for(i=0;i<n;i++)
         {
            printf("P%d-->",sseq[i]);
         }
      }
      else
      {  
         printf("system is in not safe state:%d",chki);
      }
}

void print()
{
    printf("process number is: %d\n",n);
    printf("resource number is: %d\n",m);
 printf("\n pId\t Allcation\t max\t need\t");

for(i=0;i<n;i++)
{
    printf("\n%d\t",i);
   for(j=0;j<m;j++) printf("allcatin\t ",all[i][j]);
   printf("\t");
   for(j=0;j<m;j++) printf("max\t ",max[i][j]);
    printf("\t");
   for(j=0;j<m;j++) printf("need\t ",need[i][j]);
    printf("\t");
}
printf("\n available");
     for(j=0;j<m;j++)
      printf("%d ",avail[i]);
 
}


0int main() 
{
    int ch;
    do
    {
    	
    printf("\n menu");
    printf("\n1 input");
    printf("\n2 safeseq");
    printf("\n3 print");
    printf("\n4 exit\n");
    
    printf("Enter choice:");
    scanf("%d",&ch);

    switch(ch)
    {
        case 1: Input();
                break;
        case 2: printf(" safeseq\n");
                break;
        case 3: printf(" print\n");
                break;
        case 4:  exit(0);
    
    }
}
    while(ch!=n);
}
