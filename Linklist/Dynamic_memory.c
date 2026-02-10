// Dynamic memory allocation in C

#include <stdio.h>
#include <stdlib.h>
 
void main()
{
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    int *ptr = (int *)malloc(n * sizeof(int)); // dynamically allocating memory
    if (ptr == NULL)
    {
        printf("Memory not allocated.\n");
        exit(0);
    }
    else
    {
        printf("Memory successfully allocated using malloc.\n");
        for (int i = 0; i < n; i++)
        {
            ptr[i] = i + 1; // assigning values to allocated memory
        }
        printf("The elements are: ");
        for (int i = 0; i < n; i++)
        {
            printf("%d ", ptr[i]); // printing the elements
        }
    }
    free(ptr); // freeing the allocated memory
    printf("\nMemory successfully freed.\n");
}


// Note: Use calloc() for initializing allocated memory to zero
// Example: int *ptr = (int *)calloc(n, sizeof(int));
// Note: Use realloc() to resize previously allocated memory
// Example: ptr = (int *)realloc(ptr, new_size);
// Example: ptr = (int *)realloc(ptr, new_size);
// where new_size is the new size in bytes
// Don't forget to free the memory after use
// free(ptr);
