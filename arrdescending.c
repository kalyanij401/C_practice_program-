#include <stdio.h>
int main() {
    int arr[] = {10, 25, 5, 40, 15};//                    				desceding order:  40 25 15 10 5
    int i,j,n = 5, temp;            //   5, 10 ,15, 40, 25           Ascending order: 5 10 15 25 40
    
    for(i = 0; i < n; i++) 
	{//4
        for(j = i+1; j < n; j++) 
		{//5
            if(arr[i] < arr[j]) {//
                temp = arr[i];//40
                arr[i] = arr[j];//25
                arr[j] = temp;//40
            }
        }
    }
    printf("Descending order: ");
    for( i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}
