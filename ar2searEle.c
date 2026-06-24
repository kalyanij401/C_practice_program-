// Example 4: Search an Element in Matrix
#include <stdio.h>

int main()
 {
    int a[3][3] = {
        {11, 22, 33},
        {44, 55, 66},
        {77, 88, 99}
    };
    int i, j, num, found = 0;

    printf("Enter number to search: ");
    scanf("%d", &num);//55
    
    for(i = 0; i < 3; i++) {//1
        for(j = 0; j < 3; j++) {//1
            if(a[i][j] == num) {
                printf("Element found at position [%d][%d]\n", i, j);
                found = 1;
            }
        }
    }
    if(found == 0) {
        printf("Element not found");
    }
    
    return 0;
}


