#include <iostream>
#include <bits/stdc++.h>
using namespace std;

long rec(int i, int W, int n, vector<long>&v, vector<long>&w, vector<vector<long>>&dp) {
    // base case
    if(i==n) {
        return 0;
    }

    // if already exists
    if(dp[i][W]!=-1) {
        return dp[i][W];
    }

    // not take
    long not_take = rec(i+1,W,n,v,w,dp);

    // take
    long take = INT_MIN;
    if(w[i]<=W) {
        take = v[i]+rec(i+1,W-w[i],n,v,w,dp);
    }

    return dp[i][W]=max(take,not_take);
}

void solve() {
    long n,W;
    cin>>n>>W;

    vector<long>v(n);
    vector<long>w(n);

    for(int i=0;i<n;i++) {
        cin>>w[i]>>v[i];
    }

    vector<vector<long>>dp(n+1,vector<long>(W+1,-1));

    long ans = rec(0,W,n,v,w,dp);

    cout<<ans<<"\n";
}

int main() {
    solve();

    return 0;
}