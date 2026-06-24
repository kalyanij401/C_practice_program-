#include <stdio.h>

int getFactorial(int n) {
	int i;
    if (n < 0) return -1; 
     int fact = 1;
    for (i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

int main() {
    int num = 5;
    printf("Factorial of %d is: %d\n", num, getFactorial(num));
    return 0;
}


