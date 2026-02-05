#include<stdio.h>
#include<stdlib.h>
int main(){
  
   int *array;
   int size = 5;
   array = calloc(size,sizeof(int));

    for(int i = 0;i<5;i++){
        printf("%d,",array[i]);
    } printf("\n");

    array = realloc(array,(size+5) * sizeof(int));
     for(int i = 0;i<10;i++){
        printf("%d,",array[i]);
    } printf("\n");

    free(array);
    return 0;
}