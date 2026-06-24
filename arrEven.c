#include <stdio.h>
int main() {
    int arr[] = {10, 25, 5, 40, 15};
    int n = 5, even = 0, odd = 0,i;
    for( i = 0; i < n; i++) {//5
        if(arr[i] % 2 == 0)
		 {
            even++;//2
        } 
		else 
		{
            odd++;//3
        }
    }
    printf("Even count = %d\n", even);
    printf("Odd count = %d", odd);
    return 0;
}


