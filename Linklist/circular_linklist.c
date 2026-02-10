// circular linklist in c language

#include <stdio.h>
#include <stdlib.h>

struct node
{
    /* data */
    int data;
    struct node *next;
};
void main()
{
    struct node *first = malloc(sizeof(struct node));
    struct node *second = malloc(sizeof(struct node));
    struct node *third = malloc(sizeof(struct node));
    struct node *forth = malloc(sizeof(struct node));

    first->data = 10;
    first->next = second;

    second->data = 20;
    second->next = third;

    third->data = 30;
    third->next = forth;

    forth->data = 40;
    forth->next = first; // making it circular

    struct node *temp = first;
    do
    {
        printf("%d ->", temp->data);
        temp = temp->next;
    } while (temp != first);
    printf("%d", first->data);
}

