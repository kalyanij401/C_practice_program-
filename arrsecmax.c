#include <stdio.h>
int main() {
    int arr[] = {10, 5, 85, 40, 15};
    int i;
    int n=sizeof(arr) / sizeof(arr[0]);
    int max, secondMax;
// Assume first two elements
    if(arr[0] > arr[1]) {
        max = arr[0];//10
        secondMax = arr[1];//5
    } else {
        max = arr[1];
        secondMax = arr[0];
    }

    for( i = 2; i < n; i++) {//3
        if(arr[i] > max) {
            secondMax = max;//10
            max = arr[i];//85
        } 
		else if(arr[i] > secondMax && arr[i] != max) {
            secondMax = arr[i];//40
        }
    }
    printf("Second maximum = %d", secondMax);
    
    return 0;
}

