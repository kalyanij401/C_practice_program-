// Program 5: Student Roll Numbers
#include <stdio.h>
int main() {
    int roll[3][2] = {
        {101, 102},
        {103, 104},
        {105, 106}
    };

    int i, j;
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 2; j++) {
            printf("%d ", roll[i][j]);
        }
        printf("\n");
    }
    return 0;
}


