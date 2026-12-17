#include<stdio.h>
#define max 20

int visited[max];
int adj[max][max];

void dfs(int v, int n){
    int i;
    visited[v]=1;
    printf("%5d",v);

    for(i=0;i<n;i++){
        if(adj[v][i]==1 && visited[i]==0){
            dfs(i,n);
        }
    }
}

int main(){
    int i,j,start,n;
    printf("\nEnter number of vertices  ");
    scanf("%d",&n);
    printf("\nEnter adjacency matrix \n");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%5d", &adj[i][j]);
        }
    }
    for(i=0;i<n;i++){
        visited[i]=0;
    }

    printf("\nENter start vertex ");
    scanf("%d", &start);

    printf("\nDFS traversal \n");
    dfs(start,n);
    int connected=1;
    for(i=0;i<n;i++){
        if(visited[i]==0){
            connected=0;
            break;
        }
    }
    if(connected==1)
        printf("\nGraph is connected!");
    else
        printf("\nNot connected");
}