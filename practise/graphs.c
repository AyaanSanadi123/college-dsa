#include<stdio.h>
#include<stdlib.h>
#define max 5
int adjMatrix[max][max];
int visited[max];
int num;
void createNode(){
    printf("Enter the number of cities:");
    scanf("%d",&num);
    if (num > max)
    {
        printf("Error\n");
        return;
    }
    for (int i = 0; i < num; i++)
    {
        for(int j = 0;j<num;j++){
            scanf("%d",&adjMatrix[i][j]);
        }
    }
    
}
void dfs(int startNode){

    visited[startNode] = 1;

    printf("%d",startNode);
    for (int i = 0; i < num; i++)
    {
        if (adjMatrix[startNode][i] == 1 && !visited[i])
        {
            dfs(i);
        }
        
    }   
}

int main(){
    int startNode = 0;
    createNode();
    for (int i = 0; i < num; i++)
    {
        visited[i] = 0;
    }
    dfs(startNode);
    for (int i = 0; i < num; i++)
    {
        if (visited[i] == 0)
        {
            printf("This is the disconnected graph\n");
            dfs(i);
        }
        
    } 
}
