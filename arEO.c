//7)wap to count even nos & odd nos from given array.
#include <stdio.h>
int main() {
    int arr[] = {10, 25, 5, 40, 15};
    int n = 5, i,even = 0, odd = 0;
    for( i = 0; i < n; i++) {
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


