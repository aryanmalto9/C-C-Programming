//  create stack using array

#include <stdio.h>
#include <stdlib.h>
#define MAX 5

int stack[MAX];
int top = -1;

void push(int data)
{
    if (top == MAX - 1)
    {
        printf("stack overflow\n");
    }
    else
    {
        top = top + 1;
        stack[top] = data;
        printf("%d pushed to stack\n", data);
    }
}

void pop()
{
    if (top == -1)
    {
        printf("stack underflow\n");        // underflow
    }
    else
    {
        int data = stack[top];
        top = top - 1;
    }
}

void display()
{
    if (top == -1)
    {
        printf("stack is empty\n"); 
    }
    else
    {
        for (int i = top; i >= 0; i--)
        {
            printf("%d\n", stack[i]);
        }
    }
}
 
// calling function
void main(){
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);
    push(60); // this will show stack overflow
    display();
    pop();
    pop();
    printf("After popping two elements:\n");
    display();
}
