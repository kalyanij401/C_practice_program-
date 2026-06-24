#include <stdio.h>
int main() {
    float price[2][2] = {
        {12.5, 15.0},
        {20.5, 25.0}
    };

    int i, j;
    for(i = 0; i < 2; i++) {
        for(j = 0; j < 2; j++) {
            printf("%.6f ", price[i][j]);
        }
        printf("\n");
    }
    return 0;
}

