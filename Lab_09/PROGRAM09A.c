#include<stdio.h>
#define max 5

int q[max];
int visited[max];
int adj[max][max];
int front=-1,rear=-1;

void enqueue(int value){
    if(front==-1){
        front=0;
    }
    rear++;
    q[rear]=value;
}

int dequeue(){
    if(front==-1){
        printf("\nNo elements");
        return 0;
    }
    int value=q[front];
    if(front==rear){
        front=rear=-1;
    }else {

        front++;
    }
    return value;

}

void bfs(int n, int start){
    int i,current;

    for(i=0;i<n;i++){
        visited[i]=0;
    }
    front=rear=-1;
    visited[start]=1;
    enqueue(start);
    while(front!=-1){
        current=dequeue();
        printf("%5d", current);
        for(i=0;i<n;i++){
            if(adj[current][i]==1 && visited[i]==0){
                visited[i]=1;
                enqueue(i);
            }
        }
    }
}
int main(){
    int i,j,value,n,start;
    printf("\nEnter number of vertices:");
    scanf("%d", &n);
    printf("\nEnter adjacency matrix:\n");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&adj[i][j]);
        }
        printf("\n");
    }
    printf("\nEnter starting node:");
    scanf(" %d",&start);
    printf("\nBFS traversal\n");
    bfs(n,start);
}