// Employ datalink in c language

#include <stdio.h>
#include <stdlib.h>

struct node
{
    /* empID */
    int empID;
    char name[6];
    float salary;
    struct node *next; // for singly linked list
    };
    

void main()
{
    struct node *first = malloc(sizeof(struct node));
    struct node *second = malloc(sizeof(struct node));
    struct node *third = malloc(sizeof(struct node));
    struct node *forth = malloc(sizeof(struct node));

    first->empID = 101;
    first->salary = 50000.50;
    strcpy(first->name, "Aryan");
    first->next = second;

    second->empID = 102;
    second->salary = 60000.75;
    strcpy(first->name, "Aditya");
    second->next = third;

    third->empID = 103;
    third->salary = 55000.25;
    strcpy(first->name, "Amar");
    third->next = forth;

    forth->empID = 104;
    forth->salary = 70000.00;
    strcpy(first->name, "Arjun");
    forth->next = NULL;

    struct node *temp = first;
    while (temp != NULL)
    {
        printf("EmpID: %d -> ", temp->empID);
        printf("Salary: %.2f -> ", temp->salary);
        printf("Name: %s -> ", temp->name);
        temp = temp->next;
    }
    printf("NULL");
}
