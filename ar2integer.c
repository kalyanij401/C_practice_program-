// Program 1: Integer Matrix
#include <stdio.h>
int main() {
    int marks[2][4] = {
        {10, 20, 30,50},
        {40, 50, 60,80}
    };

    int i, j;
    for(i = 0; i < 2; i++) {//1
        for(j = 0; j < 4; j++) //0
		{
            printf("%d ", marks[i][j]);
        }
        printf("\n");
    }
    return 0;
}


