#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

struct Stack
{
    int top;
    unsigned capacity;
    int *items;
};

struct Stack *createStack(unsigned capacity)
{
    struct Stack* stack = (struct Stack *)malloc(sizeof(struct Stack)); // this is just allocating the memory to a stack pointer called stack
    if (!stack)
    {
        printf("Memory allocation failed!\n");
        return NULL;
    }
    // time to initialized the stack
    stack->capacity = capacity;
    stack->top = -1;

    // allocate memory for the stack items
    stack->items = (int *)malloc(stack->capacity * sizeof(int));
    if (!stack->items)
    {
        printf("Memory allocation for stack items failed\n");
        free(stack); // Clean up the partially created stack
        return NULL;
    }
    return stack;
    // notice how you always allocate memory to the pointer of that structure 
    // stack for the struct stack
    // items for the items
}

void FreeStack(struct Stack* stack){
    if(stack){
        free(stack->items);
        free(stack);
    }

}


void push(struct Stack* stack){
    // check for overflow
    if(stack->top == stack->capacity -1){
        printf("Stack overflow!!\n");
        return;
    }
    else{
        int element;
        printf("Enter the element:");
        scanf("%d",&element);
        stack->items[++stack->top] = element;
        printf("added element %d to the stack\n",element);
       
    }
}

void pop(struct Stack* stack){
    if(stack->top == -1){
        printf("Stack underFlow!!\n");
        return;
    }
    else{
        printf("element to be popped:%d\n",stack->items[stack->top]);
        stack->top --;
    }
}

void display(struct Stack* stack){
    if(stack->top == -1){
         printf("Stack is empty!!\n");
    }
    for(int i=stack->top;i>=0;i--){
        printf("%d,",stack->items[i]);
    }
    printf("\n");
}

int main(){
    struct Stack* stack1 = createStack(5);
    if(!stack1){
        return 1;
    }
      while (1)
    {
        printf("Welcome\n1.push\n2.pop\n3.exit\nenter your choice:");
        int c;
        scanf("%d", &c);
        switch (c)
        {
        case 1:
            push(stack1);
            display(stack1);
            break;
        case 2:
            pop(stack1);
            display(stack1);
            break;
        case 3:
            free(stack1);
            exit(0);
        default:
            printf("Invalid choice!");
        }
    }
    return 0;
}