#include<bits/stdc++.h>
using namespace std;


void longestCommonSubsequence(string X , string Y){
    int m = X.size();
    int n = Y.size();
    // create Dp table
    vector<vector<int>>dp(m+1,vector<int>(n+1));

    // Insert DP table

    for(int i = 0; i < dp.size(); i++){
        for(int j = 0; j < dp[0].size(); j++){
            if(i == 0 || j == 0){
                dp[i][j] = 0; 
            }
            else if(X[i - 1] == Y[j - 1]){
                dp[i][j] = dp[i-1][j-1] + 1;
            }
            else{
                dp[i][j] = max(dp[i-1][j] , dp[i][j-1]);
            }     
        }
    }

    //printing DP table

    for(int i = 0; i < dp.size(); i++){
        for(int j = 0; j < dp[0].size();j++){
            cout<<dp[i][j]<<" ";
        }
        cout<<endl;
    }

    //find the longest Common sebsequence

    string lcs = "";
    int lcsCount = dp[m][n];
    int i = m;
    int j = n;
    while(i > 0 && j > 0){
        if(X[i-1] == Y[j-1]){
            lcs += X[i-1];
            i--;
            j--;
        }
        else if(dp[i-1][j] > dp[i][j-1]){
            i--;
        }
        else{
            j--;
        }
    }
    reverse(lcs.begin(),lcs.end());
    cout << "Length of LCS : "<<lcsCount<<endl;
    cout<<"Longest common subsequence : "<<lcs;
}

int main(){
    string X = "ABCDGH";
    string Y = "AEDFHR";
    longestCommonSubsequence(X,Y);
    return 0;
}