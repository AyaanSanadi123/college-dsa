#include<stdio.h>
#include<string.h>
#include<stdlib.h>

struct Node {

    int data;
    struct Node * next;
};

struct Node* head = NULL;

struct Node * createNode (){
    struct Node * newNode = (struct Node *) malloc(sizeof(struct Node));
    if(newNode == NULL){
        printf("the memory allocation failed!\n");
        exit(1);
    }
    newNode -> next = NULL;
    int data;
    printf("Enter the data:");
    scanf("%d",&data);
    newNode -> data = data;
    return newNode;
}

void FrontInsertion(){
    struct Node* newNode = createNode();
    if(head == NULL){
        head = newNode;
        return;
    }
    newNode -> next = head;
    head = newNode;
    //printf("Added the newNode infront\n"); 
}
void BackInsertion(){
    struct Node* newNode = createNode();
    if (head == NULL)
    {
        head = newNode;
        return;
    }
    struct Node* temp = head;
    while(temp -> next != NULL){
        temp = temp -> next;
    }
    temp -> next = newNode;

   // printf("Node added at the end\n");
    
}
void popFront(){
   if(head == NULL){
    printf("this ll is empty \n\n\n");
    return;
   }
   if(head -> next == NULL ){
    free(head);
    head = NULL;
   }else{
   struct Node* temp = head;
   head = head -> next;
   free(temp);
   }
}
void popBack(){
    if(head == NULL){
    printf("this ll is empty \n\n\n");
    return;
   }
   if(head -> next == NULL ){
    free(head);
    head = NULL;
   }else{
    struct Node* temp = head;
    while(temp -> next -> next != NULL){
        temp = temp -> next;
    }
    temp ->next = NULL;
   }
}
void display(){
    if (head == NULL)
    {
        printf("The ll is empty\n");
        return;
    }
    struct Node* temp = head;
    while(temp != NULL){
        printf("%d,",temp->data);
        temp = temp -> next;
    }printf("\n");
    
    
}
int main(){
    int n;
    printf("Enter the no of initial nodes->");
    scanf("%d",&n);
    for (int i = 0; i < n; i++)
    {
        FrontInsertion();
    }
    printf("Nodes inserted...");
    display();
    popBack();
    display();
    BackInsertion();
    display();
    return 0;
}