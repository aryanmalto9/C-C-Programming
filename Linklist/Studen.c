// Studen datalink in c language

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct node
{
    /* rollNO */
    int rollNO;
    char name[6];
    struct node *next;
};
void main()

{
    struct node *first = malloc(sizeof(struct node));
    struct node *second = malloc(sizeof(struct node));
    struct node *third = malloc(sizeof(struct node));
    struct node *forth = malloc(sizeof(struct node));

    first->rollNO = 10;
    strcpy(first->name, "Aryan");
    first->next = second;

    second->rollNO = 20;
    strcpy(second->name, "Vishal");
    second->next = third;

    third->rollNO = 30;
    strcpy(third->name, "Rahul");
    third->next = forth;

    forth->rollNO = 40;
    strcpy(forth->name, "Ansh");
    forth->next = NULL;

    struct node *temp = first;
    while (temp != NULL)
    {
        printf("%d ->", temp->rollNO);
        printf("%s ->", temp->name);
        temp = temp->next;
    }
    printf("NULL");
}
