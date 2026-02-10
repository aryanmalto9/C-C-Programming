// program to find sum of two numbers using function in C language 

#include <stdio.h>

int sum(int x, int y)
{
    return x + y;
}
void main()
{
    int a, b, s;
    printf("Enter first number: ");
    scanf("%d", &a); // Corrected format specifier

    printf("Enter second number: ");
    scanf("%d", &b); // Corrected format specifier

    s = sum(a, b);
    printf("Sum = %d\n", s); // Included variable in format string
}
