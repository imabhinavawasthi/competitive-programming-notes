#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int rec(int i, vector<int>&heights, vector<int>&dp) {

    // base case
    if(i == (heights.size() -1)) {
        return 0;
    }

    if(dp[i]!=-1)return dp[i];

    // 1 step
    int one_step = abs(heights[i]-heights[i+1]) + rec(i+1,heights,dp);

    // 2 steps
    int two_steps = INT_MAX;
    if(i<(heights.size()-2)) {
        two_steps = abs(heights[i]-heights[i+2]) + rec(i+2,heights,dp);
    }

    return dp[i]=min(one_step,two_steps);
}

void solve() {
    int n;
    cin>>n;

    vector<int>heights(n);
    for(int i=0;i<n;i++){
        cin>>heights[i];
    }

    if(n==1) {
        cout<<"0\n";
        return;
    }

    int a = 0;
    int b = abs(heights[1]-heights[0]);

    for(int i=2;i<n;i++) {
        int last = b + abs(heights[i-1]-heights[i]);
        int lastSecond = a + abs(heights[i-2]-heights[i]);

        a = b;
        b = min(last,lastSecond);
    }

    cout<<b<<"\n";
}

int main() {
    solve();

    return 0;
}