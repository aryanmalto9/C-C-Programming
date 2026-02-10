// Set 1
// // Question 1: Write a recursive function to find the factorial of a number.
# include<stdio.h>
int fact(int n){
    if (n==1 || n==0){
        return 1;
    }
    else {
        return n*fact(n-1);
    }
}
void main(){
    int n ;
    printf("Enter the Number : ");
    scanf("%d", &n );
    printf("Factorial of %d is %d", n, fact(n));
}

// Question 2: Write a C program to implement a circular queue using arrays with operations: Enqueue, Dequeue, Display

// Question 3: Write a C program to create a singly linked list and count the total number of nodes.

// #include<stdio.h>
// #include<stdlib.h>

// struct sam
// {
//     int data;
//     struct sam* next;
// };
// int func(struct sam* mal){
//     int count=0;
//     struct sam* curent=mal;
//     while (curent != NULL)
//     {
//         count++;
//         curent=curent->next;
//     }
//     return count;
// };

// void main(){
//     struct sam* f1= NULL;
//     struct sam* f2= NULL;
//     struct sam* f3= NULL;
//     struct sam* f4= NULL;

//     f1=malloc(sizeof(struct sam));
//     f2=malloc(sizeof(struct sam));
//     f3=malloc(sizeof(struct sam));
//     f4=malloc(sizeof(struct sam));

//     f1->data=10;
//     f1->next=f2;

//     f2->data=20;
//     f2->next=f3;

//     f3->data=30;
//     f3->next=f4;

//     f4->data=40;
//     f4->next=NULL;

//     printf("%d", func(f1));
// }

// Set 2
// Question 1: Write a recursive function to find the sum of digits of a number.

// #include<stdio.h>

// int sum(int n){
//     if (n==0 )
//     return 0;
//     else {
//         return (n%10)+sum(n/10);
//     }
// };
// void main(){
//     int n;
//     printf("Enter the num: ");
//     scanf("%d",&n);

//     printf("Sum dig %d is: %d",n,sum(n));
// }

// Question 2: Write a C program to implement a queue using structures instead of arrays.

// Question 3: Write a C program to create a doubly linked list and display it in reverse order.

// Set 3
// Question 1: Write a recursive function to print numbers from 1 to n.

#include <stdio.h>

void num(int n)
{
    if (n == 0)
        return  ;
         num(n - 1);
        printf("%d \t", n);
    
}
void main()
{
    int n;
    printf("Enter the number: ");
    scanf("%d", &n);

    printf("Printing number from 1 to %d \n " , n);
    num(n);
}

// Question 2: Write a C program to implement a linear queue using an array (insert and delete only).

// Question 3: Write a C program to create a binary tree manually and display its nodes using preorder traversal (recursive).

// Set 4

// Question 1: Write a C program to implement a circular queue using arrays and display elements..

// Question 2: Write a recursive function to print the sum of first n natural numbers.

// Question 3: Write a C program to create a binary tree and display its nodes using inorder traversal (recursive).

// Set 5

// Question 1: Write a C program to find the total number of nodes in a binary tree using recursion.

// Question 2: Write a recursive function to print the Fibonacci series up to n terms.

// Question 3: Write a C program to implement a linear queue using arrays with operations: Enqueue, Dequeue, and Display.

// Set 6

// Question 1: Write a C program to delete a specific node (by value) from a singly linked list.

// Question 2: Write a recursive C function to find the maximum element in an array.

// Question 3: Write a C program to implement a linear queue using arrays and check for overflow and underflow conditions.