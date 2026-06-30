#include<bits/stdc++.h>
using namespace std;

int split[10][10];
int cost[10][10];

int MCM(vector<int>&d){
    int n = d.size() -1;
    // Initialize
    for(int i = 1 ; i <= n; i++){
        cost[i][i] = 0;

    }

    //Build the cost table

    for(int L = 2; L <= n;L++){
        for(int i = 1; i <= n - L + 1 ; i++){
            int j = i + L - 1;
            cost[i][j] = INT_MAX;
            for(int k = i; k < j; k++){
                int currCost = cost[i][k] + cost[k+1][j] +(d[i-1]*d[k]*d[j]);
                if(currCost < cost[i][j]){
                    cost[i][j] = currCost;
                    split[i][j] = k;
                }
            }
        }
    }
    return cost[1][n];
}

void paranthesize(int i , int j){
    if(i == j){
        cout<<"A"<<i;
        return;
    }
    cout<<'(';
    paranthesize(i,split[i][j]);
    paranthesize(split[i][j]+1,j);
    cout<<')';
}

int main(){

    vector<int>d={5, 10, 3, 12, 5};

    int minCost = MCM(d);

    cout<<"Minimum cost of multiplication : "<<minCost;
    cout<<endl<<"Paranthesization :"<<endl;
    paranthesize(1,d.size()-1);
    return 0;
}