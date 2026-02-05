#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <string.h>
struct Stack
{
    int top;
    unsigned capacity;
    char *items;
};

struct Stack *createStack(unsigned capacity)
{
    struct Stack *stack = (struct Stack *)malloc(sizeof(struct Stack)); // this is just allocating the memory to a stack pointer called stack
    if (!stack)
    {
        printf("Memory allocation failed!\n");
        return NULL;
    }
    // time to initialized the stack
    stack->capacity = capacity;
    stack->top = -1;

    // allocate memory for the stack items
    stack->items = (char *)malloc(stack->capacity * sizeof(char));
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

void FreeStack(struct Stack *stack)
{
    if (stack)
    {
        free(stack->items);
        free(stack);
    }
}

void push(struct Stack *stack, char val)
{
    // check for overflow
    if (stack->top == stack->capacity - 1)
    {
        printf("Stack overflow!!\n");
        return;
    }
    else
    {
        stack->items[++stack->top] = val;
    }
}

char pop(struct Stack *stack)
{
    if (stack->top == -1)
    {
        printf("Stack underFlow!!\n");
        return '\0';
    }
    else
    {

        char val = stack->items[stack->top--];
        return val;
    }
}

void display(struct Stack *stack)
{
    if (stack->top == -1)
    {
        printf("Stack is empty!!\n");
    }
    for (int i = stack->top; i >= 0; i--)
    {
        printf("%d,", stack->items[i]);
    }
    printf("\n");
}
int precedence(char c)
{
    if(c == '^'){
        return 3;
    }
    else if (c == '*' || c == '/')
    {
        return 2;
    }
    else if (c == '+' || c == '-')
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int isOperator(char c)
{
    if (c == '+' || c == '-' || c == '*' || c == '/' || c =='^')
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
char *infixTopostfix(char *infix)
{ // takes the pointer of the infix string as a parameter
    // create a postfix string that we need to return
    // first allocate memory
    char *postfix = (char *)malloc((strlen(infix) + 1) * sizeof(char)); // note that strlen does not count \0 and thats why we add +1
    int i = 0;
    int j = 0;
    // allocate memory for the stack
    struct Stack *s = (struct Stack *)malloc(sizeof(struct Stack));
    s->top = -1;
    s->capacity = strlen(infix);
    s->items = (char*)malloc(s->capacity * sizeof(char));
    if (!s)
    {
        printf("memory allocation failed for the stack!\n");
    }
    // now the main logic of the code begins

    while (infix[i] != '\0')
    {
        // case-1 operand
        if (!isOperator(infix[i]) && infix[i] != '(' && infix[i] != ')')
        {
            postfix[j++] = infix[i++];
        }
        // case-2 (, then push it in the stack and increment infix
        else if (infix[i] == '(')
        {
            push(s, infix[i]);
            i++;
        }
        // case-3 ), now here the code gets a bit complex, so lets go step wise

        else if (infix[i] == ')')
        {
            // we need to pop the stack of all operators regardless of precedence
            while (s->top != -1 && s->items[s->top] != '(')
            {
                postfix[j++] = pop(s);
            } // if you make it out of the while loop and the top isnt empty then just pop the (, and also increment i
            if (s->top != -1)
            {
                pop(s);
            }
            i++;
        }
        // case-4 operator
        else
        {
            while (s->top != -1 && s->items[s->top] != '('
                 && (precedence(infix[i]) < precedence(s->items[s->top]) || (precedence(infix[i]) == precedence(s->items[s->top]) && infix[i] !='^')))
            {
                postfix[j++] = pop(s);
            }
            push(s, infix[i]);
            i++;
        }
    }
    // after traversing the whole string, if any more operators are in the stack then just pop them
    while (s->top != -1)
    {
        postfix[j++] = pop(s);
    }
    postfix[j] = '\0';
    FreeStack(s);
    return postfix;
}

int main()
{

    char *infix = "(a+b)*(2^2^3)";
    char *postfix = infixTopostfix(infix);

    printf("Infix Expression: %s\n", infix);
    printf("Postfix Expression: %s\n", postfix); // Expected: abc+*de/-

    // Free the memory returned by the function
    free(postfix);
    return 0;
}