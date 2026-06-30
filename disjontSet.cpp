#include<bits/stdc++.h>
using namespace std;

#define max 100;

int parent[100];
int ranker[100];

void makeSet(int v){
    parent[v] = v;
    ranker[v] = 0;
}
int find(int v){
    if(parent[v] == v) return v;
    return parent[v] = find(parent[v]);
}

void unionSet(int a , int b){
    int a1 = find(a);
    int b1 = find(b);
    if(a1!=b1){
        if(ranker[a] > ranker[b]){
            parent[b] = a;
        }
        else if(ranker[b]>ranker[a]){
            parent[a] = b;
        }
        else{
            parent[b] = a;
            ranker[a]++;
        }
    }

}
void sameGroup(int a , int b){
    if(find(a) == find(b)) {
        cout<<"Same"<<endl;
    }
    else{
        cout << "No"<<endl;
    }
}

int main(){
     int n = 8;                 // number of users 
     
    for (int i = 1; i <= n; i++) { 
        makeSet(i); 
    } 
 
    unionSet(1, 2); 
    unionSet(3, 4); 
    unionSet(5, 6); 
    unionSet(7, 8); 
    unionSet(1, 3);  
    unionSet(5, 7);  
     
    sameGroup(2,8); 
    sameGroup(4,1); 
    sameGroup(5,8); 
    sameGroup(6,3);
    return 0;
}