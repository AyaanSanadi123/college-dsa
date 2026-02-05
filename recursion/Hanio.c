#include<stdio.h>

void Hanoi(int n, char from, char to, char via){
    // check base case 
    if(n == 1){
        printf("The disk %d is moved from %c to %c\n",n,from,to); // move the first piece from A -> C
        return;
    }
    // move the n-1 remaining pieces from A -> B using C as an auxilary 
    Hanoi(n-1,from,via,to);

    // now move the last piece from A -> C using B as an auxilary
    printf("The disk %d is moved from %c to %c\n",n,from,to);

    // finally move the remaining n-1 B->C using a as an auxilary 
    Hanoi(n-1,via,to,from);
    
}

int main() {
    int n = 4; // You can change this to any number of disks

    printf("Towers of Hanoi solution for %d disks:\n", n);
    
    // Move 'n' disks from rod 'A' to rod 'C' using rod 'B' as auxiliary
    Hanoi(n, 'A', 'C', 'B');
    
    return 0;
}