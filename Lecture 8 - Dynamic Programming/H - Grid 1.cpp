#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int rec(int i, int j, int n, int m, vector<string>&matrix, vector<vector<int>>&dp) {
    // base case
    if((i==n-1) && (j==m-1)) {
        return 1;
    }
    if(i>=n || j>=m || matrix[i][j]=='#') {
        return 0;
    }

    if(dp[i][j]!=-1)return dp[i][j];

    int mod = 1000000007;

    // right
    int right = rec(i,j+1,n,m,matrix,dp)%mod;
    // bottom
    int bottom = rec(i+1,j,n,m,matrix,dp)%mod;

    return dp[i][j]=(right+bottom)%mod;
}

void solve() {
    int n, m;
    cin>>n>>m;

    vector<string>matrix(n);
    for(int i=0;i<n;i++) cin>>matrix[i];

    vector<vector<int>>dp(n,vector<int>(m,-1));
    int ans = rec(0,0,n,m,matrix,dp);

    cout<<ans<<"\n";
}

int main() {
    solve();

    return 0;
}