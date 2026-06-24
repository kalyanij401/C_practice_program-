#include <stdio.h>
int main() {
    int arr[] = {10, 5, 85, 40, 15};
    int i;
    int n=sizeof(arr) / sizeof(arr[0]);
    int min, secondmin;
// Assume first two elements
    if(arr[0] < arr[1]) {
        min = arr[0];//10
        secondmin = arr[1];//5
    } else {
        min = arr[1];//5
        secondmin = arr[0];//10
    }

    for( i = 2; i < n; i++) {//3
        if(arr[i] < min) {
            secondmin = min;//10
            min = arr[i];//85
        } 
		else if(arr[i] < secondmin && arr[i] != min) {
            secondmin = arr[i];//40
        }
    }
    printf("Second minimum = %d", secondmin);
    
    return 0;
}

