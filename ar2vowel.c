#include <stdio.h>
int main() {
    char vowels[2][5] = {
        {'A', 'E', 'I', 'O', 'U'},
        {'a', 'e', 'i', 'o', 'u'}
    };

    int i, j;
    for(i = 0; i < 2; i++) {
        for(j = 0; j < 5; j++) {
        	
            printf("%c ", vowels[i][j]);
        }
        printf("\n");
    }
    return 0;
}


