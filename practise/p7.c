#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define max 5
struct Node
{
    char name[10], ssn[10], phno[10], desig[10], dept[10];
    struct Node *next;
    struct Node *prev;
};

struct Node *head = NULL;
struct Node *tail = NULL;
struct Node *createNode()
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    if (newNode == NULL)
    {
        printf("memory allocation failed\n");
        exit(1);
    }

    printf("Enter your name:");
    scanf("%s", newNode->name);
    printf("Enter your ssn:");
    scanf("%s", newNode->ssn);
    printf("Enter phno:");
    scanf("%s", newNode->phno);
    printf("Enter your designation:");
    scanf("%s", newNode->desig);
    printf("Enter your dept:");
    scanf("%s", newNode->dept);
    newNode->next = NULL;
    newNode->prev = NULL;
}

void addMany()
{
    int n;
    printf("Enter the number of employees you want to add details for:");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        struct Node *newNode = createNode();
        if (head == NULL && tail == NULL)
        {
            head = tail = newNode;
            return;
        }
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
    }
}
void addFront()
{
    struct Node *newNode = createNode();
    if (head == NULL && tail == NULL)
    {
        head = tail = newNode;
        return;
    }
    newNode->next = head;
    head->prev = newNode;
    head = newNode;
}

void addBack()
{
    struct Node *newNode = createNode();
    if (head == NULL && tail == NULL)
    {
        head = tail = newNode;
        return;
    }
    tail->next = newNode;
    newNode->prev = tail;
    tail = newNode;
}

void deleteFront()
{
    if (head == NULL && tail == NULL)
    {
        printf("The Linked List is empty\n");
        return;
    }
    head = head->next;
    free(head->prev);
    head->prev = NULL;
}

void deleteBack()
{
    if (head == NULL && tail == NULL)
    {
        printf("The Linked List is empty\n");
        return;
    }
    tail = tail->prev;
    free(tail->next);
    tail->next = NULL;
}

void display()
{
    if (head == NULL && tail == NULL)
    {
        printf("The linked list is empty\n");
        return;
    }
    struct Node *curr = head;
    while (curr != NULL)
    {
        printf("SSN: %s\n", curr->ssn);
        printf("Name: %s\n", curr->name);
        printf("Department: %s\n", curr->dept);
        printf("Designation: %s\n", curr->desig);
        printf("Phone Number: %s\n", curr->phno);
        curr = curr->next;
    }
    printf("\n");
}

void deque(){
    printf("Enqueue from the front\n\n");
    addFront();
    printf("Enqueue from the back\n\n");
    addBack();
    
}