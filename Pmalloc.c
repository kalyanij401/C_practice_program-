#include <stdio.h>
#include <stdlib.h>
int main() {
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);//2

    // Dynamic memory allocation
    int *marks = (int *)malloc(n * sizeof(int));
    // Check allocation success
    if (marks == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    // Input marks
    for(i = 0; i < n; i++) {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }
    // Display marks
    printf("\nStudent Marks:\n");

    for(i = 0; i < n; i++) {
        printf("Student %d = %d\n", i + 1, marks[i]);
    }
    // Free memory
    free(marks);
    return 0;
}

