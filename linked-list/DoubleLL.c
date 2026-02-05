#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct Node{

    int data;
    struct Node * prev;
    struct Node * next;
};

struct Node* head = NULL;
struct Node * tail = NULL;

int NodeCount = 0;

struct Node* createNode(){
    struct Node* newNode = (struct Node* ) malloc(sizeof(struct Node));
    if(newNode == NULL) {
        printf("Memory allocation failed\n");
    }
    int data;
    printf("Enter the data->");
    scanf("%d",&data);
    newNode -> data = data;
    newNode -> next = NULL;
    newNode -> prev = NULL;
    
}

void pushFront(){
    struct Node * newNode = createNode();
    if (head == NULL)
    {
        head = newNode;
        tail = newNode;
        return;
    }
    newNode -> next = head;
    head -> prev = newNode;
    head = newNode;
}

void pushBack(){
    struct Node* newNode = createNode();
    if (head == NULL || tail == NULL)
    {
        head = newNode;
        tail = newNode;
        return;
    }
    tail -> next = newNode;
    newNode -> prev = tail;
    tail = newNode;
    
}
void popFront(){
    if(head == NULL && tail == NULL){
        printf("The DLL is empty\n");
        return;
    }
    struct Node* temp = head;
    head = head -> next;
    head -> prev = NULL;
    free(temp);

    
}

void popBack(){
    if (head == NULL || tail == NULL)
    {
        printf("The DLL is empty\n");
        return;
    }
    tail = tail -> prev;
    tail -> next = NULL;
    
}

int main(){
    return 0;
}