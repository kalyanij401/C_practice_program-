#include <stdio.h>
int main() {
    int arr[] = {10, 88, 5, 40, 15};
    int n = 5,i, max = arr[0];//10
    for(i = 1; i < n; i++) //5
	{
        if(arr[i] > max)//t
		 {
            max = arr[i];//40
        }
    }
   
    printf("Maximum element = %d", max);
    return 0;
}

