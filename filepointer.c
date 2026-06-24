#include<stdio.h>
#include<stdlib.h>
int main()
{
	FILE*fp=NULL;
	fp=fopen("Mehak.txt","r");
	if(fp==NULL)
	{
		printf("File Does Not Exist");
	}
   fseek(fp,-6,SEEK_END);
   char ch=fgetc(fp);
   printf("%c",ch);
	fclose(fp);
	return 0;
}
