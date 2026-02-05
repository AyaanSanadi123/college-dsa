#include<stdio.h>
#include<stdlib.h>
#define MAX 5
int adjMatrix[MAX][MAX];
int visited[MAX];
int queue[MAX];
int front = -1, rear = -1;
void createNode(){
    for (int i = 0; i < MAX; i++){
        for (int j = 0; j < MAX; j++)
        {
           // printf("%d,%d:",i,j);
           scanf("%d",&adjMatrix[i][j]);
        }
        
    } 
    printf("Adjacency matrix made\n");
}

void dfs(int startNode){
    visited[startNode] = 1;
    printf("%d,",startNode);

    for (int i = 0; i < MAX; i++)
    {
        
        if(adjMatrix[startNode][i] == 1 && !visited[i]){
            dfs(i);
        }
    }
    
}
void bfs(int startNode){
    front = rear = 0;
    visited[startNode] = 1;
    queue[rear++] = startNode;
    // now go in a loop until queue is empty
    while (rear > front)
    {
        int curr = queue[front ++]; // pop the element in the queue
        printf("%d,",curr);

        // check the neighbour 
        for (int i = 0; i < MAX; i++)
        {
            if (adjMatrix[curr][i] == 1 && !visited[i])
            {
                visited[i] = 1;
                queue[rear ++ ] = i;
            }
            
        }
        
    }
    
}
int main(){

    int startNode = 0;
    createNode();
    for (int i = 0; i < MAX; i++)
    {
       visited[i] = 0;
    }
    printf("DFS\n");
    dfs(startNode);
    printf("\nBFS\n");
    for (int i = 0; i < MAX; i++)
    {
       visited[i] = 0;
    }
    bfs(startNode);
    return 0;
}