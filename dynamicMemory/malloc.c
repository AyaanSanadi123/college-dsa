#include<stdio.h>
#include<stdlib.h>


int main(){

    int *array;
    int size = 5;
    array = malloc(size * sizeof(int));
    

    for(int i = 0;i<5;i++){
        printf("%d,",array[i]);
    } printf("\n");

    free(array);

}