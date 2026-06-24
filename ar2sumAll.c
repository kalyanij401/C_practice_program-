// Example 3: Sum of All Elements in Matrix
#include <stdio.h>

int main() {
    int a[3][3] = {
        {5, 10, 15},
        {20, 25, 30},
        {35, 40, 45}
    };

    int i, j, sum = 0;

    for(i = 0; i < 3; i++) {//1
        for(j = 0; j < 3; j++) {//0
            sum = sum + a[i][j];//50
        }
    }

    printf("Sum of all elements = %d", sum);

    return 0;
}



