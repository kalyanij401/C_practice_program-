#include <stdio.h>
#include <stdlib.h>
int main() {
    int width, height;
    int i;

    printf("Enter image width: ");
    scanf("%d", &width);//5

    printf("Enter image height: ");
    scanf("%d", &height);//10

    // Allocate memory for pixels
    int *image = (int *)calloc(width * height, sizeof(int));

    if (image == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Assign sample pixel values
    for(i = 0; i < 10; i++) {
        image[i] = i;
    }
    printf("\nSample Pixel Values:\n");

    for(i = 0; i < width * height; i++) {
        printf("%d ", image[i]);
    }
    free(image);

    return 0;
}

