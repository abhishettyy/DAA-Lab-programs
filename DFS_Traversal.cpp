#include<bits/stdc++.h>
using namespace std;

#define n 5
int timer = 0;
int visited[10],d[10],f[10];

void DFS_Traverse(int g[][n],int u){
    timer += 1;
    d[u] = timer;
    visited[u]=1;
    for(int v = 0; v < n; v++){
        if(g[u][v] == 1 && visited[v] == 0){
            DFS_Traverse(g,v);
        }
    }
    timer += 1;
    f[u] = timer;
    cout<<u<<"->";
}
void DFS(int g[n][n]){
    for(int i=0;i<10;i++)visited[i] = 0;
    for(int u = 0; u < n; u++){
        if(visited[u] == 0)
        DFS_Traverse(g,u);
    }
}

int main(){
    int g[5][5]={
        {0,1,1,0,0},
        {0,0,0,1,1},
        {0,0,0,0,0},
        {0,0,0,0,0},
        {0,0,0,0,0}
    };
    cout<<endl<<"DFS order : "<<endl;
    DFS(g);
    cout<<endl<<"Vertex"<<" "<<"Discovery Time"<<" "<<"Finish Time"<<endl;
    for(int i = 0;i<n;i++){
        cout<<i<<" "<<d[i]<<" "<<f[i]<<endl;
    }
}