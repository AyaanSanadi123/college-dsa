#include <stdio.h>
#include <stdlib.h>
int i = -1;
int size = 1;
int *stack;

void push()
{
    // check the over flow
    if (i >= size - 1)
    {
        printf("error!! stack overFlow\n");
        size++;
        stack = realloc(stack, size * sizeof(int));
        if (stack == NULL)
        {
            printf("Memory allocation failed!\n");
            exit(1);
        }

        int element;
        printf("Enter the element to enter:");
        scanf("%d", &element);
        // increment top
        (i)++;

        stack[i] = element;
    }
    else
    {
        int element;
        printf("Enter the element to enter:");
        scanf("%d", &element);
        // increment top
        (i)++;

        stack[i] = element;
    }
}
void pop()
{
    if (i < 0)
    {
        printf("error!! stack underflow\n");
    }
    else
    {

        (i)--;
    }
}

void display()
{
    if (i == -1)
    {
        printf("stack empty\n");
    }
    else
    {

        for (int I = i; I >= 0; I--)
        {
            printf("%d,", stack[I]);
        }
        printf("\n");
    }
}

int main()
{
    stack = malloc(size * sizeof(int));

    if (stack == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }
    while (1)
    {
        printf("Welcome\n1.push\n2.pop\n3.display\nenter your choice:");
        int c;
        scanf("%d", &c);
        switch (c)
        {
        case 1:
            push();
            break;
        case 2:
            pop();
            break;
        case 3:
            display();
            break;
        case 4:
            free(stack);
            exit(0);
        default:
            printf("Invalid choice!");
        }
    }
    return 0;
}