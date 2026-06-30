#include<bits/stdc++.h>
using namespace std;

bool bfs(vector<vector<int>> &rGraph,int source, int sink,vector<int> &parent){
    int n = rGraph.size();
    vector<int>visited(n);
    visited[source] = 1;
    parent[source] = -1;
    queue<int>q;
    q.push(source);
    while(!q.empty()){
        int u = q.front();
        q.pop();
        for(int v = 0; v < n; v++){
            if(visited[v] == 0 && rGraph[u][v] > 0){
                visited[v] = 1;
                parent[v] = u;
                q.push(v);
            }
        }
    }
    return visited[sink];

}

int fulkerson(vector<vector<int>> &graph,int source,int sink){
    int n = graph.size();
    vector<int>parent(n);
    vector<vector<int>>rGraph=graph;
    int maxflow = 0;

    while(bfs(rGraph,source,sink,parent)){
        int pathFlow = INT_MAX;
        for(int v = sink; v != source; v = parent[v]){
            int u = parent[v];
            pathFlow= min(pathFlow,rGraph[u][v]);
        }
        for(int v = sink; v != source; v = parent[v]){
            int u = parent[v];
            rGraph[u][v] -= pathFlow;
            rGraph[v][u] += pathFlow;
        }
        maxflow += pathFlow;
    }
    return maxflow;
}

int main(){
    vector<vector<int>>graph= { 
 
      {0,16,13,0,0,0}, 
      {0,0,0,12,0,0}, 
      {0,4,0,0,14,0}, 
      {0,0,9,0,0,20}, 
      {0,0,0,7,0,4}, 
      {0,0,0,0,0,0} 
    };
    cout << "Max Flow : "<<fulkerson(graph,0,5);
    return 0;
}