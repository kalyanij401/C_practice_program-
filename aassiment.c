#include <stdio.h>
int main (){
	int a = 12;
	
	printf("%d\n",a+=5);
	printf("%d\n",a-=5);
	printf("%d\n",a*=5);
	printf("%d\n",a/=5);
	printf("%d",a%=5);
	return 0 ;
}
