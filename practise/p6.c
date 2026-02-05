// SLL
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct Node{
    int USN;
    char name[10];
    int sem;
    char branch[10];
    long long int phno;
    struct Node * next;
};

struct Node* head = NULL;

struct Node * createNode(){
    struct Node * newNode = (struct Node *) malloc(sizeof(struct Node));
    if (newNode == NULL)
    {
        printf("Memory allocation failed\n");
        exit(1);
    }
    printf("Enter the USN:");
    scanf("%d",&newNode->USN);
    printf("Enter your name:");
    scanf("%s",newNode->name);
    printf("Enter your sem:");
    scanf("%d",&newNode->sem);
    printf("Enter your branch:");
    scanf("%s",newNode->branch);
    printf("Enter your number:");
    scanf("%lld",&newNode->phno);
    newNode -> next = NULL;
    return newNode;
}

void ManyinsertFront(int n){
    for(int i = 0;i<n;i++){
        struct Node * newNode = createNode();
        newNode -> next = head;
        head = newNode;
    }
}

void insertFront(){
    struct Node* newNode = createNode();
    if (head == NULL)
    {
        head = newNode;
        return;
    }
    newNode -> next = head;
    head = newNode;
}

void insertBack(){
    struct Node * newNode = createNode();
    if (head == NULL)
    {
       head = newNode;
       return;
    }

    struct Node* curr = head;
    while(curr -> next != NULL){
        curr = curr -> next;
    }
    curr -> next = newNode;
}

void delFront(){
    if (head == NULL)
    {
        printf("There are no nodes in the LL\n");
        return;
    }
    struct Node* curr = head;
    head = head -> next;
    free(curr);
}

void delBack(){
    if (head == NULL)
    {
         printf("There are no nodes in the LL\n");
        return;
    }
    if (head -> next == NULL)
    {
        free(head);
        head = NULL;
        return;
    }
    
    struct Node* curr = head;
    while (curr -> next -> next != NULL)
    {
       curr = curr -> next;
    }
    struct Node* f = curr -> next -> next;
    free(f);
    curr -> next = NULL;
}

void display(){
    if (head == NULL)
    {
        printf("there are no nodes to print in the LL\n");
        return;
    }
    struct Node* curr = head;
    do
    {
        printf("Name : %s\n",curr->name);
        printf("USN:%d\n",curr->USN);
        printf("Sem:%d\n",curr->sem);
        printf("Branch:%s\n",curr->branch);
        printf("PhNo:%lld\n",curr->phno);
        curr = curr -> next;
    } while (curr != NULL);  
}

int main(){

    int c, n;
    printf("1.Insert at Front\n2.Insert at Back\n3.Delete from Front\n4.Delete from Back\n5.Display\n6.Insert Many at Front\n7.Exit\n");
    while(1){
        printf("Enter your choice:");
        scanf("%d",&c);
        switch (c)
        {
        case 1:
            insertFront();
            break;
        case 2:
            insertBack();
            break;
        case 3:
            delFront();
            break;
        case 4:
            delBack();
            break;
        case 5:
            display();
            break;
        case 6:
            printf("Enter the number of nodes to insert:");
            scanf("%d", &n);
            ManyinsertFront(n);
            break;
        case 7:
            exit(0);
        default:
            printf("Invalid choice\n");
            break;
        }
    }
    return 0;
}