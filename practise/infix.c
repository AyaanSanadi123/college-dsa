#include <stdio.h>
#include <stdlib.h>
#include<string.h>
#define max 10
int top = -1;
int stack[max];

void push(char item)
{
    if (top == max - 1)
    {
        printf("The stack is full\n");
        return;
    }
    stack[++top] = item;
}

char pop()
{
    if (top == -1)
    {
        printf("The stack is empty\n");
        return -1;
    }
    
    return stack[top--];
}
int pres(char c)
{
    if (c == '^')
    {
        return 3;
    }
    else if (c == '%' || c == '*' || c == '/')
    {
        return 2;
    }
    else if (c == '+' || c == '-')
    {
        return 1;
    }
    else if (c == '(' || c == ')'){
        return 0;
    }
}
int isopr(char c)
{
    if (c == '+' || c == '-' || c == '*' || c == '/' || c == '%' || c == '^' || c== ')' || c == '(')
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

char * eval(char *infix)
{
    char * postfix = (char *) malloc(strlen(infix) + 1);
    int i = 0,j = 0;
    while(infix[i] != '\0'){
        if (!isopr(infix[i]))
        {
           postfix[j++] = infix[i++];
        } else if(infix[i] == '('){
            push(infix[i++]);
        }
        else if (infix[i] == ')')
        {
            while (top != -1 && stack[top] != '(')
            {
                postfix[j++] = pop();
            }
            pop();
            i++;
            
        } else {
            if (top == -1 || pres(infix[i]) > pres(stack[top]))
            {
                push(infix[i++]);

            } else {
              postfix[j++] =   pop();
            }
            
        }
        
        
    }
    while (top != -1)
    {
        postfix[j++] = pop();
    } 
    postfix[j] = '\0';
    return postfix;
}

int main(){
    char* infix = "a*(b+c)*d";
    char* postfix = eval(infix);
    printf("%s",postfix);
    return 0;
}