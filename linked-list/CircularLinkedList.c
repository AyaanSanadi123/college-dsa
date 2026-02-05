#include<stdio.h>
#include<stdlib.h>
struct Node{

    int data;
    struct Node* next;
    struct Node* prev;

};

struct Node* createNode(){
    struct Node* newNode = (struct Node*) malloc (sizeof(struct Node));
    if (newNode == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }
    
}
