#include <stdio.h>
#define SIZE 5

int q[SIZE], front = -1, rear = -1;

void enqueue(int x)
{
    if ((rear + 1) % SIZE == front)
        printf("Queue Full\n");
    else
    {
        if (front == -1) front = 0;
        rear = (rear + 1) % SIZE;
        q[rear] = x;
        printf("Inserted %d\n", x);
    }
}

void dequeue()
{
    if (front == -1)
        printf("Queue Empty\n");
    else
    {
        printf("Deleted %d\n", q[front]);
        if (front == rear)
            front = rear = -1;
        else
            front = (front + 1) % SIZE;
    }
}

int main()
{
    enqueue(10);
    enqueue(20);
    dequeue();
    enqueue(30);
    return 0;
}
