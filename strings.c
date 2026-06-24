#include<stdio.h>
#include<string.h>
int main(){
	
char first[50]="hello";
char second[20]="world";
char copy[50];
printf("%c\n",first[0]);
printf("%s\n",first);	

printf("lenght of '%s' is:%d\n",first,strlen(first));	
	
strcpy(copy,first);	
printf("copied string:%s\n",copy);	

strcat(first, " ");
strcat(first,second);
printf("concatenated:%s\n",first);

strupr(first);
printf("uppercase:%s\n",first);

strlwr(first);
printf("lowercase:%s\n",first);

if(strcmp(second,"world") ==0  ){
	
	printf("the string are identical.\n");
	
}else{
	printf("the string are diffrent.\n");
}
	return 0;
}
