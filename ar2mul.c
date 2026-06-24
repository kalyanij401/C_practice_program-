// Program 2: Multiplication Table
#include <stdio.h>
int main() {
    int table[3][3] = {
        {1, 2, 3},
        {2, 4, 6},
        {3, 6, 9}
    };

    int i, j;
    for(i = 0; i < 3; i++)
	 {
        for(j = 0; j < 3; j++)
		 {
            printf("%d ", table[i][j]);
        }
        printf("\n");
    }
    return 0;
}


