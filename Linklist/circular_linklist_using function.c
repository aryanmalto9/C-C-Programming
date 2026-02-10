// circular linklist using functional programming

#include <stdio.h>
#include <stdlib.h>
 
struct node
{
    /* data */
    int data;
    struct node *next;
};
struct node *head = NULL;

void create(int data)
{
    struct node *newnode = malloc(sizeof(struct node));
    newnode->data = data;
    if (head == NULL)
    {
        head = newnode;
        newnode->next = head;
    }
    else
    {
        struct node *temp = head;
        while (temp->next != head)
        {
            temp = temp->next;
        }
        temp->next = newnode;
        newnode->next = head;
    }
}
void display()
{
    struct node *temp = head;
    if (head == NULL)
    {
        printf("list is empty");
    }
    else
    {
        do
        {
            printf("%d ->", temp->data);
            temp = temp->next;
        } while (temp != head);
        printf("%d", head->data);
    }
}
void main()
{
    create(10);
    create(20);
    create(30);
    create(40);
    display();
}