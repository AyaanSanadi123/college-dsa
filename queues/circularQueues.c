#include<stdio.h>
#include<stdlib.h>
#include <limits.h>

int size = 5;
int *queue;
int f = -1;
int r = -1;


// checking if the queue is full
int isFull(){
    // if front goes ahead of r, in the circular condition
    if((r+1)%size == f){
        return 1;
    } else{
        return 0;
    }
}

// just check front == -1 , rest is handled in dequeue
int isEmpty(){
    if(f == -1){
        return -1;
    } else{
        return 0;
    }
}

void enqueue(){
    if(isFull()){
        printf("Queue is full\n");
        return;
    } else if( f == -1){
        // first element check
        f = 0;
    }
    int data;
    printf("Enter your Data->");
    scanf("%d",&data);
    r = (r+1)%size;
    queue[r] = data;
}

int dequeue(){
    // check if the queue is empty 
    if(isEmpty()){
        printf("queue is empty\n");
        return INT_MIN;
    }
    
    int data = queue[f];
    if (f == r){ // last element condition
        
        f = -1;
        r = -1;
    } else {
        f = (f+1)%size;
        
    }
    return data ;
}

void display(){
    if(isEmpty()){
        printf("the queue is empty!\n");
    } 
    printf("The Queue elements are->");
    int i = f;
    do{
        printf("%d ",queue[i]);
        i = (i+1)%size;
    }while(i != (r+1)%size);
    printf("\n");
}

int main(){

    queue = (int*)malloc(size * sizeof(int));
    enqueue();
    enqueue();
    display();
    dequeue();
    display();
    enqueue();
    display();
    free(queue);
    return 0;
}