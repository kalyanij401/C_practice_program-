
//3)WAP TO find second maximum element from given array
#include <stdio.h>
int main() {
    int arr[] = {10, 25, 5, 40, 15};
    int n = 5,i;
    int max, secondMax;
// Assume first two elements
    if(arr[0] > arr[1]) {
        max = arr[0];
        secondMax = arr[1];
    } else {
        max = arr[1];//25
        secondMax = arr[0];//10
    }

    for(i = 2; i < n; i++) {
        if(arr[i] > max) {
            secondMax = max;//25
            max = arr[i];//40
        } else if(arr[i] > secondMax && arr[i] != max) {
            secondMax = arr[i];
        }
    }

    printf("Second maximum = %d", secondMax);
    return 0;
}

