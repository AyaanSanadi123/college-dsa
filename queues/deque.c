#include<stdio.h>
#include<stdlib.h>
#include<limits.h>
#define size 5
int queue[size];
int f = -1;
int r = -1;

int isFull(){
    if(f == (r+1)%size){
        return 1;
    } else {
        return 0;
    }
}

int isEmpty(){
    if(f == -1){
        return 1;
    } else{
        return 0;
    }
}

void insertFront(){
    // move back
    if(isFull()){
        printf("The Queue is full!\n");
        return; // this is imp so that the func doesnt execute/ reach the data part
    }
    if(isEmpty()){
        r = -1;
        f = -1;
    }
    else{
        f = (f - 1 + size) % size; // this is a safe way to move back
    }
    int data;
    printf("enter the elemet->");
    scanf("%d",&data);
    queue[f] = data;
}

void insertRear(){
    if(isFull()){
        printf("The queue is full!\n");
        return;
    } 
    if(isEmpty()){
        r = -1;
        f = -1;
    }
    else{
        // move rear forwards 
        r = (r+1)%size;
    }
    int data;
    printf("enter the elemet->");
    scanf("%d",&data);
    queue[r] = data;
    
}

int deleteFront(){
    if(isEmpty()){
        printf("the queue is empty!\n");
        return INT_MIN;       
    }
    int data = queue[f];
    if(r == f){
        // this is the last element 
        r = f = -1; // reset the queue
    }
    else{
        // move the frint forwards
        f = (f+1)%size;
    }
    return data;
}

int deleteRear(){
    if(isEmpty()){
        printf("the queue is empty!\n");
        return INT_MIN;
    }
    int data = queue[r];
    if(r == f){
        // reset
        r = f = -1;
    }
    else{
        r = (r-1+size)% size;
    }
    return data;
}

void display(){
    if(isEmpty()){
        printf("The queue is empty!\n");
        return;
    }
    int i = f;
    do{
        printf("%d ",queue[i]);
        i = (i+1)%size;
    }while( i != (r+1)%size); printf("\n");
}

int main(){
    printf("--- Deque Demo (Size %d) ---\n", size);

    insertRear();
    insertRear();
    insertFront(); // Wraps around
    insertFront(); // Wraps around
    display(); // Should be: 40 30 10 20

    // Deque is [_, 20, _, 40, 30] (f=3, r=1)
    insertRear();
    display(); // Should be: 40 30 10 20 50 (FULL)

    // Deque is [50, 20, _, 40, 30] (f=3, r=2)
    printf("Attempting overflow...\n");
    insertFront(); // Overflow
    insertRear();  // Overflow

    printf("\n--- Deleting ---\n");
    printf("Popped from Rear: %d\n", deleteRear());   // 50
    printf("Popped from Front: %d\n", deleteFront()); // 40
    display(); // Should be: 30 10 20

    printf("Popped from Rear: %d\n", deleteRear()); // 20
    display(); // Should be: 30 10

    printf("Popped from Rear: %d\n", deleteRear()); // 10
    display(); // Should be: 30 (front=3, rear=3)

    printf("Popped from Front: %d\n", deleteFront()); // 30
    display(); // Should be: Deque is empty.

    printf("\n--- Test Underflow ---\n");
    deleteFront(); // Underflow
    deleteRear();  // Underflow
    return 0;
}