#include<stdio.h>

int main(){
	
	int row=5;
	while(row>=1){
		int col=1;
		while(col<=row){
				printf("%d\t",col);
				col=col+1;
				}
		printf("\n");
		row=row-1;
	}
	return 0;
}
