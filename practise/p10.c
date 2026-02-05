#include<string.h>
#include<stdlib.h>
#include<stdio.h>
#define max 100
typedef struct{
    int key;
    char name[50];
} Employee;

Employee * hashTable[max];
int tableSize;

int fnCompHash(int k){
    return k % tableSize;
}

void insert(Employee *emp){
    int index = fnCompHash(emp->key);
    int start = index;

    // check for space
    // here we assume its not free
    while (hashTable[index] != NULL)
    {
        index = (index + 1) % tableSize;
        if (index == start)
        {
           printf("NO free space\n");
           return;
        }
        
    }

    // assume you found space
    hashTable[index] = emp;
}

Employee * Search(int key){
    int index = fnCompHash(key);
    int start = index;

    while (hashTable[index] != NULL)
    {
        if (hashTable[index] -> key == key)
        {
           return hashTable[index];
        }
        index = (index + 1) % tableSize;

        if (index == start)
        {
            break;
        }
        
    }
    return NULL;
}

void display(){
    for (int i = 0; i < tableSize; i++)
    {
        if (hashTable[i] != NULL)
        {
           printf("%s,%d\n",hashTable[i] -> name, hashTable[i] -> key);
        }
        
    }
    
}