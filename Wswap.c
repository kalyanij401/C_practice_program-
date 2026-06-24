#include <stdio.h>

int main()
 {
    int a = 5, b = 10;//a=10,b=5

    // Arithmetic operations to swap values
    a = a + b;//15=5+10
    b = a - b;// 5=15-10
    a = a - b;//10=15-5
    printf("a = %d, b = %d\n", a, b);
    return 0;
}
