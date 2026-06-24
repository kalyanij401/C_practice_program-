#include <stdio.h>

int main() {
	
	int age;
	printf("enter the age:");
	scanf("%d",&age);
	if (age > 18) {
	printf("old enough to vote!");
	
	}else {
		printf("not old enough to vote.");
	}
	return 0;
	}
