// program to find sum of array in c language

#include <stdio.h>

void main()
{
    int n, i;
    float sum = 0;
    printf("Enter any number \n");
    scanf("%d", &n);

    float arr[n];
    printf("Enter %d number:\n", n);
    scanf("%f", &arr[i]);
    sum += arr[i];

    printf("sum=%2f\n", sum);
}