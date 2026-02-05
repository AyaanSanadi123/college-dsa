#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int size = 5;
int r = -1;
int f = -1;
int *queue = NULL;

void push()
{
    if (f == -1 && r == -1)
    {
        // queue is empty and needs to be initailized
        int ele;
        printf("Enter the element->");
        scanf("%d", &ele);
        queue = (int *)malloc(size * sizeof(int));
        f++;
        r++;
        queue[r] = ele;
    }
    else if (r == size - 1)
    {
        // over flow
        printf("Queue overFlow!\n");
    }
    else
    {
        // always push using rear
        int e;
        printf("Enter element to enter->");
        scanf("%d", &e);
        queue[++r] = e;
    }
}

int pop()
{
    // check if queue is empty
    if (r == -1 && f == -1)
    {
        printf("Queue Empty\n");
        return INT_MIN;
    }
    else if (f > r){
        f = r = -1;
        printf("Queue Empty\n");
        return INT_MIN;
    }
    else
    {
        printf("The item popped is-> %d\n",queue[f]);
        return queue[f++];
        
    }
}

void display()
{
    if (r == -1 && f == -1)
    {
        printf("Queue is empty\n");
    }
    else
    {
        for (int i = f; i <= r; i++)
        {
            printf("%d ", queue[i]);
        }
        printf("\n");
    }
}

int main()
{

    push();
    display();
    push();
    display();
    pop();
    pop();
    pop();
    free(queue);
    return 0;
}