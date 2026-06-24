// Example 2: Transpose of a Matrix
#include <stdio.h>

int main() {
    int a[3][3] = {
    //   0  1  2
        {1, 2, 3},//0
        {4, 5, 6},//1
        {7, 8, 9}//2
    };

    int i, j;

    printf("Original Matrix:\n");
    for(i = 0; i < 3; i++) {//0
        for(j = 0; j < 3; j++) {//0
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    printf("Transpose Matrix:\n");
    for(i = 0; i < 3; i++) {//0
        for(j = 0; j < 3; j++) {//2
            printf("%d ", a[j][i]);
                            2  0
        }
        printf("\n");
    }

    return 0;
}



