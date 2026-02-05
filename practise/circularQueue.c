#include <stdio.h>
#include <stdlib.h>
#define max 5
int front = -1;
int rear = -1;
int queue[max];
void enqueue()
{
    // if the queue is full
    if (front == (rear + 1) % max)
    {
        printf("The queue is full\n");
        return;
    }
    if (front == -1)
    {
        front = 0;
    }
    
    int data;
    printf("Enter the element:");
    scanf("%d", &data);
    rear = (rear + 1) % max;
    queue[rear] = data;
    printf("Added :%d\n", data);
}

void dequeue()
{
    // check if empty
    if (front == -1)
    {
        printf("The queue is empty\n");
        return;
    }
    if (front == rear) // can i just write front == rear ???
    {
        front = rear = -1;
        return;
    }
    front = (front + 1) % max;
}

void display()
{
    if (front == -1)
    {
        printf("The queue is empty\n");
        return;
    }
    int i = front;
    while (1)
    {
        printf("%d,", queue[i]);
        if (i == rear)
        {
            break;
        }

        i = (i + 1) % max;
    } printf("\n");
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