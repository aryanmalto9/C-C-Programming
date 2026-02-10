// Write a C program to create and display an array. Explain how arrays are stored in contiguous memory.

#include <stdio.h>

int main() {
    int n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];   // create array of size n

    // Input elements
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Display elements
    printf("Array elements are:\n");
    for (i = 0; i < n; i++) {
        printf("arr[%d] = %d\n", i, arr[i], &arr[i]);
    }

    return 0;
}

