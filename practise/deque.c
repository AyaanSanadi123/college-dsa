#include<stdio.h>
#include<stdlib.h>

#define max 5
int f = -1;
int r = -1;
int deque[max];
// using front
void addFront(){
    if (f == (r +1)%max)
    {
        printf("The queue is full\n");
        return;
    }
    
    int data;
    printf("Enter the data:");
    scanf("%d",&data);
    if (f == -1)
    {
       f = r = 0;
       deque[f] = data;
       return;
    }
    f = (f-1+max)%max;
    deque[f] = data;   
}
void addback(){
    if (f == (r+1)%max)
    {
        printf("The queue is full\n");
        return;
    }
    if (f == -1)
    {
        f = 0;
    }
   int data;
    printf("Enter the data:");
    scanf("%d",&data);
    r = (r+1) % max;
    deque[r] = data;
}
void delfront(){
    if (f == -1)
    {
        printf("The queue is empty\n");
        return;
    }
    if (f == r)
    {
        f = r = -1;
        return;
    }
    f = (f + 1) % max;
    
}
void delback(){
    if (f == -1)
    {
       printf("the queue is empty\n");
       return;
    }
    if (f == r)
    {
        f = r = -1;
        return;
    }
    r = (r-1+max)%max;
}
void display(){
    if (f == -1)
    {
        printf("the queue is empty\n");
       return;
    }
    int i = f;
    do
    {
        printf("%d,",deque[i]);
        if (i == r) break;
        i = (i+1)%max;
    } while (1); printf("\n");
    
}
int main(){
    printf("1.addFront\n2.addBack\n3.delFront\n4.delBack\n5.display\n6.exit\n");
    int c;
    while(1){
        printf("Enter your choice:");
        scanf("%d",&c);
        switch (c)
        {
        case 1:
            addFront();
            break;
        case 2:
            addback();
            break;
        case 3:
            delfront();
            break;
        case 4:
            delback();
            break;
        case 5:
            display();
            break;
        case 6:
            exit(0);
        default:
            printf("Invalid choice\n");
            break;
        }
    }
    return 0;
}