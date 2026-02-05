#include <stdio.h>
#include <stdlib.h>
#define max 10
int front = -1;
int rear = -1;
int queue[max];

void enqueue()
{
    if (rear == max - 1)
    {
        printf("The queue is full\n");
        return;
    }
    int e;
    printf("Enter the element:");
    scanf("%d", &e);
    if (front == -1 && rear == -1)
    {
        // this means that the queue is empty
        front = rear = 0;
        queue[rear] = e;
        printf("%d added to queue\n", e);
        return;
    }
    queue[++rear] = e;
    printf("%d added to queue\n", e);
}

void dequeue()
{
    // check is the queue is empty
    if (front == -1)
    {
        printf("Queue is empty\n");
        return;
    }

    // check if the queue is empty
    if (front > rear)
    {

        front = rear = -1;
        // return;
    }
    // normal case
    else
    {
        printf("removing : %d\n", queue[front++]);
    }
}

void display()
{
    if (front == -1 || front > rear)
    {
        printf("Queue is empty\n");
        return;
    }
    for (int i = front; i <= rear; i++)
    {
        printf("%d,", queue[i]);
    }
    printf("\n");
}

int main()
{
    int c;
    printf("1.enqueue\n2.dequeue\n3.display\n4.exit\n");
    while (1)
    {
        printf("Enter your choice:");
        scanf("%d", &c);
        switch (c)
        {
        case 1:
            enqueue();
            break;
        case 2:
            dequeue();
            break;
        case 3:
            display();
            break;
        case 4:
            printf("Exiting the program...");
            exit(0);
        default:
            printf("Invalid input\n");
            break;
        }
    }
    return 0;
}