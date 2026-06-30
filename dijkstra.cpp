#include<bits/stdc++.h>
using namespace std;

int extractMin(vector<int>&dist , vector<int> &visited){
    int u = -1;
    int minDist = INT_MAX;
    for(int i = 0 ; i < dist.size(); i++){
        if(visited[i] == 0 && dist[i] < minDist){
            minDist = dist[i];
            u = i;
        }
    }
    return u;
}
void dijkstra(vector<vector<int>>&graph,vector<int>&dist,vector<int>&visited,int source){
    //initialize
    dist[source] = 0;
    for(int i = 0; i < graph.size()-1; i++){
        int u = extractMin(dist,visited);
        visited[u] = 1;
        for(int v = 0 ; v < graph.size(); v++){
            if(visited[v] == 0 && graph[u][v] != 999 && dist[u] != INT_MAX && dist[u] + graph[u][v] < dist[v]){
                dist[v] = dist[u] + graph[u][v];
            }
        }
    }
}

int main(){
    vector<vector<int>>graph={ 
        {0,80,20,999,999}, 
        {80,0,10,30,999}, 
        {20,10,0,90,60}, 
        {999,30,90,0,10}, 
        {999,999,60,10,0} 
    }; 
    // Initialise dist and visited 
    vector<int>dist(graph.size(),INT_MAX);
    vector<int>visited(graph.size(),0);
    // take input from user for source or give here directly
    int source = 0;

    dijkstra(graph , dist , visited , source);
    for(int i = 0; i < dist.size(); i++){
        cout << source << " -->" <<i <<" : "<<dist[i]<<endl;
    }
    return 0;
}